#include<iostream>
#include<vector>

using namespace std;

class Solution {
private:
    int solver(vector<int>& nums, int i, int j, vector<vector<int>>& dp) {
        if(i > j)
            return 0;
        
        if(dp[i][j] != -1)
            return dp[i][j];

        int maxCoins = -1e9;

        for(int idx = i; idx <= j; idx++) {
            int coins = solver(nums, i, idx - 1, dp) + (nums[i-1] * nums[idx] * nums[j + 1]) + solver(nums, idx + 1, j, dp);
            maxCoins = max(maxCoins, coins);
        }
        dp[i][j] = maxCoins;
        return maxCoins;
    }
public:
    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        nums.push_back(1); nums.insert(nums.begin(), 1);
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        return solver(nums, 1, n, dp);
    }
};

int main() {
    vector<int> nums = {3, 1, 5, 8};
    Solution s;
    int res = s.maxCoins(nums);
    cout<<res;
    return 0;
}