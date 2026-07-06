#include<iostream>
#include<vector>

using namespace std;

class Solution {
private:
/*
    int solver(vector<int> &nums, int i, int j, vector<vector<int>> &dp) {
        if (i == j) return 0;

        if (dp[i][j] != -1) return dp[i][j];

        int minSteps = 1e9;

        for (int k = i; k < j; k++) {
            int steps = solver(nums, i, k, dp) + solver(nums, k + 1, j, dp) + (nums[i-1] * nums[k] * nums[j]);
            minSteps = min(minSteps, steps);
        }
        return minSteps;
    }
*/
public:
    int matrixChainMultiplication(vector<int> &nums) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int i = n - 1; i >= 1; i--) {
            for (int j = i + 1; j < n; j++) {
                int minSteps = 1e9;
                for (int k = i; k < j; k++) {
                    int steps = dp[i][k] + dp[k + 1][j] + (nums[i-1] * nums[k] * nums[j]);
                    minSteps = min(minSteps, steps);
                }
                dp[i][j] = minSteps;
            }
        }
        return dp[1][n-1];
    }
};

int main() {
    vector<int> nums = {10, 20, 30, 40, 50};
    Solution s;
    int res = s.matrixChainMultiplication(nums);
    cout<<res;
    return 0;
}