#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t; // #cells, dest cell index
    cin >> n >> t;

    vector<int> a(n);
    for(int i = 1; i < n; i++) {
        cin >> a[i];
    }
    int pos = 1;
    while(pos < t) {
        // portal from cell i to cell i + ai
        // i = pos
        pos = pos + a[pos];
    }
    // "YES" if we can reach cell t
    // "NO" otherwise
    cout << ((pos == t)?"YES":"NO") << "\n";

    return 0;
}