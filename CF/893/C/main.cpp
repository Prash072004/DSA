#include <bits/stdc++.h>
using namespace std;

long long bfs(int src, vector<vector<int>>& adj, vector<int>& gold, vector<bool>& visited) {
    visited[src] = true;
    queue<int> q;
    q.push(src);
    long long minGold = gold[src - 1];
    while(!q.empty()) {
        int node = q.front();
        q.pop();
        for(int neighbor : adj[node]) {
            if(!visited[neighbor]) {
                minGold = min(minGold, (long long)gold[neighbor - 1]);
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    return minGold;
}

void Rumor(int n, vector<vector<int>>& adj, vector<int>& gold) {
    vector<bool> visited(n + 1, false);
    long long totalGold = 0;
    for(int v = 1; v <= n; v++) {
        if(!visited[v]) {
            long long minGold = bfs(v, adj, gold, visited);
            totalGold += minGold;
        }
    }
    cout << totalGold << "\n";
}

int main() {
    int n, m;
    cin >> n >> m; // #vertices, #edges

    vector<int> c(n); // gold
    for(int i = 0; i < n; i++) {
        cin >> c[i];
    }

    vector<vector<int>> adj(n + 1);
    int x, y;
    for(int i = 0; i < m; i++) {
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    Rumor(n, adj, c);
    return 0;
}