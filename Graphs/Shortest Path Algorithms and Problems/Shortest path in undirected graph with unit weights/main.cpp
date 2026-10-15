#include<iostream>
#include<vector>

using namespace std;

class Solutionc {
public:
    vector<int> shortestPath(vector<vector<int>>& edges, int N, int M, int src) {
        vector<int> adj[N];
        for(auto it : edges) {
            adj[it[0]].push_back(it[0]);
            adj[it[1]].push_back(it[1]);
        }

        int dist[N];
        for(int)
    }
};