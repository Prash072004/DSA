#include<iostream>
#include<vector>
using namespace std;
class Solution {
private:
    //Memoization
    int solver(vector<vector<int>> &grid, int r, int c, vector<vector<int>> &dp){
        // If we encounter an obstacles
        if(r >= 0 && c>= 0 && grid[r][c] == 1) return 0;
        // When we reach at the starting position
        if(r == 0 && c == 0) return 1;
        // If we are out of bound
        if(r < 0 || c < 0) return 0;
        // If we are visiting same case again
        if(dp[r][c] != -1) return dp[r][c];
        int up = solver(grid, r-1, c, dp);
        int left = solver(grid, r, c-1, dp);
        return dp[r][c] = up + left;
    }
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return solver(obstacleGrid, m-1, n-1, dp);
    }
};
