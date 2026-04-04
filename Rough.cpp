#include <bits/stdc++.h>
using namespace std;

#define ll long long
const ll MOD = 1e9+7;

struct Node {
    ll sum = 0;
    ll a = 0, d = 0; // lazy AP
    bool lazy = false;
};

vector<Node> seg;
int n;

ll get_sum_AP(ll a, ll d, int len) {
    // sum = len/2 * [2a + (len-1)d]
    ll res = (len * ((2*a % MOD + (len-1)*d % MOD) % MOD)) % MOD;
    res = (res * ((MOD+1)/2)) % MOD; // divide by 2
    return res;
}

void push(int idx, int l, int r) {
    if (!seg[idx].lazy) return;

    int mid = (l + r) / 2;
    int len_left = mid - l + 1;
    int len_right = r - mid;

    ll a = seg[idx].a;
    ll d = seg[idx].d;

    // Left child
    seg[2*idx].lazy = true;
    seg[2*idx].a = a;
    seg[2*idx].d = d;
    seg[2*idx].sum = get_sum_AP(a, d, len_left);

    // Right child
    seg[2*idx+1].lazy = true;
    seg[2*idx+1].a = (a + len_left * d) % MOD;
    seg[2*idx+1].d = d;
    seg[2*idx+1].sum = get_sum_AP(seg[2*idx+1].a, d, len_right);

    seg[idx].lazy = false;
}

void update(int idx, int l, int r, int ql, int qr, ll a, ll d) {
    if (r < ql || l > qr) return;

    if (ql <= l && r <= qr) {
        ll start = (a + (l - ql) * d) % MOD;
        seg[idx].lazy = true;
        seg[idx].a = start;
        seg[idx].d = d;
        seg[idx].sum = get_sum_AP(start, d, r - l + 1);
        return;
    }

    push(idx, l, r);
    int mid = (l + r) / 2;

    update(2*idx, l, mid, ql, qr, a, d);
    update(2*idx+1, mid+1, r, ql, qr, a, d);

    seg[idx].sum = (seg[2*idx].sum + seg[2*idx+1].sum) % MOD;
}

ll query(int idx, int l, int r, int ql, int qr) {
    if (r < ql || l > qr) return 0;

    if (ql <= l && r <= qr) return seg[idx].sum;

    push(idx, l, r);
    int mid = (l + r) / 2;

    return (query(2*idx, l, mid, ql, qr) +
            query(2*idx+1, mid+1, r, ql, qr)) % MOD;
}

int main() {
    cin >> n;
    vector<ll> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];

    seg.resize(4*n);

    // build
    for (int i = 0; i < n; i++) {
        update(1, 0, n-1, i, i, A[i], 0);
    }

    int q;
    cin >> q;

    ll ans = 0;

    while (q--) {
        int type, l, r;
        cin >> type >> l >> r;

        if (type == 1) {
            ll x = query(1, 0, n-1, l, l); // A[l]
            update(1, 0, n-1, l, r, x, x);
        } else {
            ll res = query(1, 0, n-1, l, r);
            ans = (ans + res) % MOD;
        }
    }

    cout << ans << endl;
}