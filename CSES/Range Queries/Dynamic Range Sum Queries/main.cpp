#include<iostream>
#include<vector>

using namespace std;
using ll = long long;

class Solution {
public:
    void buildSegmentTree(int i, int l, int r, vector<ll>& segmentTree, int arr[]) {
        if(l == r) {
            segmentTree[i] = arr[l];
            return;
        }
        int mid = l + (r - l)/2;
        buildSegmentTree(2*i + 1, l, mid, segmentTree, arr);
        buildSegmentTree(2*i + 2, mid + 1, r, segmentTree, arr);
        segmentTree[i] = segmentTree[i*2 + 1] + segmentTree[i*2 + 2];
    }

    void Query1(int k, int u, int i, int l, int r, vector<ll>& segmentTree) {
        if(l == r) {
            segmentTree[i] = u;
            return;
        }
        int mid = l + (r - l)/2;

        if(k <= mid) {
            Query1(k, u, i*2 + 1, l, mid, segmentTree);
        }
        else {
            Query1(k, u, i*2 + 2, mid + 1, r, segmentTree);
        }
        segmentTree[i] = segmentTree[i*2 + 1] + segmentTree[i*2 + 2];
    }

    ll Query2(int start, int end, int i, int l, int r, vector<ll>& segmentTree) {
        if(l > end || r < start)
            return 0;
        if(l >= start && r <= end) {
            return segmentTree[i];
        }
        int mid = l + (r - l)/2;

        return Query2(start, end, i*2 + 1, l, mid, segmentTree) + Query2(start, end, i*2 + 2, mid + 1, r, segmentTree);

    }

    vector<ll> querySum(int n, int arr[], int q, int queries[][3]) {
        vector<ll> segmentTree(4*n);

        buildSegmentTree(0, 0, n - 1, segmentTree, arr);

        vector<ll> result;

        for(int i = 0; i < q; i++) {
            if(queries[i][0] == 1) {
                Query1(queries[i][1] - 1, queries[i][2], 0, 0, n - 1, segmentTree);
            }
            else {
                int start = queries[i][1] - 1;
                int end = queries[i][2] - 1;
            result.push_back(Query2(start, end, 0, 0, n - 1, segmentTree));
            }
        }

        return result;
    }    
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    Solution sol;

    int n, q;
    cin >> n >> q;

    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int queries[q][3];
    for(int i = 0; i < q; i++) {
        for(int j = 0; j < 3; j++) {
            cin >> queries[i][j];
        }
    }

    vector<ll> result = sol.querySum(n, arr, q, queries);

    for (ll x : result) {
        cout << x << "\n";
    }

    return 0;
}