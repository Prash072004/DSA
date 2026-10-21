#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; // #testcases
    cin >> t;
    while(t--) {
        int n, m; // #club members = total vertices, #friend pairs = total edges
        cin >> n >> m;
        
        vector<int> a(n); // unhappiness value array
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        vector<pair<int, int>> friends;
        for(int i = 0; i < m; i++) {
            int x, y;
            cin >> x >> y;
            friends.push_back({x, y});
        }
        // Let E = total number of edges = m
        // Let d(v) = degree of vertex v
        // Let S = set of members NOT invited
        // Then, Number of invited edges (E') after excluding S:
        //      E' = E - summation{v belongs to S}(d(v)) + e(S)
        
    }
    return 0;
}