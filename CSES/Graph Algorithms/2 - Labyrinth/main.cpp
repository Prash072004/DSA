#include <bits/stdc++.h>
using namespace std;

void Labyrinth(int srcR, int srcC, int destR, int destC, vector<string>& grid) {
    int n = grid.size();
    int m = grid[0].size();
    int dirs[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    visited[srcR][srcC] = true;
    vector<vector<char>> parentDir(n, vector<char>(m)); // direction to reach parent
    char direction[] = {'R', 'D', 'L', 'U'};
    queue<pair<int, int>> q; // r, c
    q.push({srcR, srcC});
    while(!q.empty()) {
        int r = q.front().first;
        int c = q.front().second;
        q.pop();
        for(int d = 0; d < 4; d++) {
            int nr = r + dirs[d][0];
            int nc = c + dirs[d][1];
            if (nr < 0 || nr >= n || nc < 0 || nc >= m) continue;
            if(grid[nr][nc] == '#') continue;
            if((grid[nr][nc] == '.' || grid[nr][nc] == 'B') && !visited[nr][nc]) {
                visited[nr][nc] = true;
                parentDir[nr][nc] = direction[d];
                q.push({nr, nc});
            }
        }
    }
    if(!visited[destR][destC]) {
        cout<< "NO\n";
        return;
    } else cout << "YES\n";
    string dir = "";
    while(destR != srcR || destC != srcC) {
        char d = parentDir[destR][destC];
        dir.push_back(d);
        if (d == 'U') destR++;
        else if (d == 'D') destR--;
        else if (d == 'L') destC++;
        else if (d == 'R') destC--;
    }
    reverse(dir.begin(), dir.end());
    cout << dir.size() << "\n";
    cout << dir << "\n";
}

int main() {
    int n, m;
    cin >> n >> m; // height, width

    vector<string> grid(n);
    int srcR, srcC, destR, destC;
    for(int r = 0; r < n; r++) {
        cin >> grid[r];
        for(int c = 0; c < m; c++) {
            if(grid[r][c] == 'A') {
                srcR = r; srcC = c;
            }
            if(grid[r][c] == 'B') {
                destR = r; destC = c;
            }
        }
    }

    Labyrinth(srcR, srcC, destR, destC, grid);

    return 0;
}