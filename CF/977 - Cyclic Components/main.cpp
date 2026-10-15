#include<bits/stdc++.h>
using namespace std;

bool dfs(int src, vector<vector<int>>& adj, vector<bool>& visited) {
    visited[src] = true;
    stack<int> st;
    st.push(src);
    bool isCyclic = true;
    while(!st.empty()) {
        int node = st.top();
        st.pop();
        if(adj[node].size() != 2) isCyclic = false;
        for(int neighbor : adj[node]) {
            if(!visited[neighbor]) {
                visited[neighbor] = true;
                st.push(neighbor);
            }
        }
    }
    return isCyclic;
}

int countComponents(int V, vector<vector<int>>& adj) {
    vector<bool> visited(V + 1, false);
    int count = 0;
    for(int i = 1; i <= V; i++) {
        if(!visited[i] && dfs(i, adj, visited)) {
            count++;
        }
    }
    return count;
}

int main() {
    int n, m; // V, E
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int result = countComponents(n, adj);
    cout<<result;
}