#include <bits/stdc++.h>
using namespace std;

// DFS
void dfs(int src, vector<vector<int>>& adj, vector<bool>& visited){
    visited[src] = true;
    stack<int> st;
    st.push(src);
    while(!st.empty()) {
        int node = st.top();
        st.pop();
        for(int neighbor : adj[node]) {
            if(!visited[neighbor]) {
                visited[neighbor] = true;
                st.push(neighbor);
            }
        }
    }
}

void messageRoute(vector<vector<int>>& adjList) {
    int n = adjList.size() - 1;
    int src = 1, dest = n;
    vector<int> parent(n + 1, -1);
    parent[src] = 0;
    // BFS (use bfs because it explores nodes level by level and guarantees the shorted path (minimum edges).)
    queue<int> q;
    q.push(src);
    while(!q.empty()) {
        int node = q.front();
        q.pop();
        for(int neighbor : adjList[node]) {
            if(parent[neighbor] == -1) {
                parent[neighbor] = node;
                q.push(neighbor);
            }
        }
    }
    if(parent[dest] == -1) {
        cout<< "IMPOSSIBLE\n";
        return;
    }
    vector<int> path;
    while(dest != 0) {
        path.push_back(dest);
        dest = parent[dest];
    }
    reverse(path.begin(), path.end());
    cout << path.size() << "\n";
    for(int i = 0; i < path.size(); i++) {
        cout << path[i] << " ";
    }
}

int main() {
    int n, m;
    cin >> n >> m; // #vertices, #edges

    vector<vector<int>> adjList(n + 1);
    int a, b;
    for(int l = 0; l < m; l++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }

    messageRoute(adjList);

    return 0;
}