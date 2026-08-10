#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
    int n, m; // 1 <= n, m <= 1000
    cin>>n>>m;
    vector<vector<int>> buildingMap(n, vector<int>(m));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            char c;
            cin>>c;
            if(c == '.') buildingMap[i][j] = 0;
            else buildingMap[i][j] = 1;
        }
    }
    // buildingMap represents Adjcency Matrix of the graph, where 0 represents floor and 1 represents a wall
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(buildingMap[i][j] == 0) [
                
            ]
        }
    }
}