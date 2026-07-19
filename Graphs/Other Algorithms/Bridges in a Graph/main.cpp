#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<list>

using namespace std;

class Solution {
    void dfs(int node, int parent, int& timer, vector<int>& discoveryTime, vector<int>& lowestTime, vector<vector<int>>& result, unordered_map<int, list<int>>& adj, vector<bool>& vis) {

        vis[node] = true;
        discoveryTime[node] = lowestTime[node] = timer++;

        for(auto nbr: adj[node]) {
            if(nbr == parent) // Ignore
                continue;
            if(!vis[nbr]) {
                dfs(nbr, node, timer, discoveryTime, lowestTime, result, adj, vis);
                // While returning it may happen that node have a nbr which makes a back edge (whose lowestTime must been updates).
                // This means we have another way to reach node.
                // So we should also update lowestTime of node.
                lowestTime[node] = min(lowestTime[node], lowestTime[nbr]);
                // To check if node---nbr is a bridge, we need to check if node---nbr is the only possible way to reach nbr
                // So, we should check if lowestTime of nbr is less than discoveryTime of node
                if(lowestTime[nbr] > discoveryTime[node]) {
                    vector<int> ans;
                    ans.push_back(node);
                    ans.push_back(nbr);
                    result.push_back(ans);
                }
            }
            else {
                // Back Edge
                lowestTime[node] = min(lowestTime[node], lowestTime[nbr]);
            }
        }
    }
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        // Adjacency List
        unordered_map<int, list<int>> adj;

        for(int i = 0; i < connections.size(); i++) {
            int u = connections[i][0];
            int v = connections[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int timer = 0;
        vector<int> discoveryTime(n, -1);
        vector<int> lowestTime(n, -1);
        int parent = -1;
        vector<bool> vis(n, false);
        vector<vector<int>> result;

        // DFS
        for(int node = 0; node < n; node++) {
            if(!vis[node])
                dfs(node, parent, timer, discoveryTime, lowestTime, result, adj, vis);
        }
        return result;
    }
};

int main() {
    Solution obj;

    int n = 4;
    vector<vector<int>> connections = {
        {0, 1},
        {1, 2},
        {2, 0},
        {1, 3}
    };

    vector<vector<int>> ans = obj.criticalConnections(n, connections);

    cout << "Critical Connections:\n";
    for (auto &edge : ans) {
        cout << edge[0] << " " << edge[1] << endl;
    }

    return 0;
}