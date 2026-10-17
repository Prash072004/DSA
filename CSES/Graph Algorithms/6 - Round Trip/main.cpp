#include<bits/stdc++.h>
using namespace std;

void printPath(vector<int>& path) {
    cout << path.size() << endl;
    for(int p : path) {
        cout << p << " ";
    }
}
vector<int> constructPath(int start, int end, vector<int>& parent) {
    vector<int> path;
    while(start != -1) {
        path.push_back(start);
        start = parent[start];
    }
    reverse(path.begin(), path.end());
    return path;
}

vector<int> dfs(int src, vector<vector<int>>& adj, vector<bool>& visited, vector<int>& parent) {
    visited[src] = true;
    stack<int> st;
    st.push(src); // {node, distance from src}
    while(!st.empty()) {
        int node = st.top();
        st.pop();
        int par = parent[node];
        for(int neighbor : adj[node]) {
            if(neighbor == par) continue;
            if(!visited[neighbor]) {
                visited[neighbor] = true;
                parent[neighbor] = node;
                st.push(neighbor);
            }
            else {// visited[neighbor] && neighbor == par
                // cycle found
                // Construct path for this cycle
                vector<int> path = constructPath(neighbor, node, parent);
                return path;
            }
        }
    }
    return {};
}
void roundTrip(int V, vector<vector<int>>& adj) {
    vector<bool> visited(V + 1, false);
    for(int city = 1; city <= V; city++) {
        if(!visited[city]) {
            vector<int> parent(V + 1, -1);
            vector<int> path = dfs(city, adj, visited, parent);
            if(path.size() != 0) {
                printPath(path);
                return;
            }
        }        
    }
    cout<<"IMPOSSIBLE\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    for(int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    roundTrip(n, adj);
}