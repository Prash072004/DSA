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
void BuildingRoads(vector<vector<int>>& adjList) {
    int n = adjList.size() - 1;

    vector<bool> visited(n + 1, false);
    int count = 0; // count connneted components
    vector<int> reps; // representatives of components

    for(int v = 1; v <= n; v++) {
        if(!visited[v]) {
            count++;
            reps.push_back(v);
            dfs(v, adjList,visited);
        }
    }
    int k = count - 1; // min #connection = #connected components - 1

    cout << k <<"\n";
    for(int i = 0; i + 1 < (int)reps.size(); i++) {
        cout << reps[i] << " " << reps[i + 1] << "\n";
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

    BuildingRoads(adjList);

    return 0;
}