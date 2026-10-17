#include <bits/stdc++.h>
using namespace std;

int dirs[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

void dfs(int r, int c, vector<string>& building, vector<vector<bool>>& visited) {
    visited[r][c] = true;
    int n = building.size();
    int m = building[0].length();
    for(auto dir : dirs) {
        int nr = r + dir[0];
        int nc = c + dir[1];
        if(nr < 0 || nr >= n || nc < 0 || nc >= m) continue;
        if(building[nr][nc] == '.' && !visited[nr][nc]) {
            dfs(nr, nc, building, visited);
        }
    }
}

int countingRooms(vector<string>& building) {
    int n = building.size();
    int m = building[0].length();
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    int count = 0;
    for(int r = 0; r < n; r++) {
        for(int c = 0; c < m; c++) {
            if(building[r][c] == '.' && !visited[r][c]){
                count++;
                dfs(r, c, building, visited);
            }
        }
    }
    return count;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<string> building;
    for(int r = 0; r < n; r++) {
        string s;
        cin >> s;
        building.push_back(s);
    }
    // . : floor, # : wall

    int result = countingRooms(building);
    cout << result <<"\n";
    return 0;
}