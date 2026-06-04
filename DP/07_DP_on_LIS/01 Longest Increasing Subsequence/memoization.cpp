#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

class Solution {
private:
    int solver(int idx, int prev_idx, int arr[], int n, vector<vector<int>> &dp) {
        if (idx == n)
            return 0;

        // We are using prev_idx + 1 because prev_idx starts with -1 and we cannot access it in the dp matrix.
        if (dp[idx][prev_idx + 1] != -1)
            return dp[idx][prev_idx + 1];
        
        // Not Pick case
        int len = 0 + solver(idx + 1, prev_idx, arr, n, dp);
        
        // Pick case
        if (prev_idx == -1 || arr[idx] > arr[prev_idx])
            len = max(len, 1 + solver(idx + 1, idx, arr, n, dp));
        
            return dp[idx][prev_idx + 1] = len;
    }
public:
    int longestIncreasingSubsequence(int arr[], int n) {
        vector<vector<int>> dp(n, vector<int>(n + 1, -1));
        return solver(0, -1, arr, n, dp);
    }
};

int main() {
    int arr[] = {10, 9, 2, 5, 3, 7, 101, 18};

    Solution s;
    int length_of_LIS = s.longestIncreasingSubsequence(arr, sizeof(arr) / sizeof(arr[0]));
    cout<<"The length of the LIS for the given array is: " << length_of_LIS << endl;

    return 0;
}