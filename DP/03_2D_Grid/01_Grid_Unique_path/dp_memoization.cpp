/*
Problem: Unique Paths (LeetCode 62)

Approach: Recursion with Memoization (Top-Down DP)

Time Complexity: O(m * n)
Space Complexity: O(m * n)  [DP table] + O(m + n) [recursion stack]

NOTE:
This optimized approach avoids redundant recursive calls
and works efficiently for large inputs.
*/

#include<iostream>
#include<vector>
using namespace std;

class Solution {
private:
    int solver(int i, int j, vector<vector<int>> &dp){
        if(i == 0 && j == 0) return 1;
        if(i < 0 || j < 0) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int up = solver(i - 1, j, dp);
        int left = solver(i, j - 1, dp);
        return dp[i][j] = up + left;
    }
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n,-1));
        return solver(m-1,n-1, dp);
    }
};
