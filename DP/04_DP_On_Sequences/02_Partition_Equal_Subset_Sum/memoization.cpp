#include<iostream>
#include<vector>
class Solution {
private:
    bool solver(int idx, int target, vector<int> &nums, vector<vector<int>> &dp){
        if(target == 0) return true;
        if(idx == 0) return (nums[idx] == target);
        if(dp[idx][target] != -1) return dp[idx][target];
        bool not_take = solver(idx-1, target, nums, dp);
        bool take = false;
        if(nums[idx] <= target) take = solver(idx-1, target - nums[idx], nums, dp);
        return dp[idx][target] = (not_take || take);
    }
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;
        for(int i =0;i<n;i++) totalSum += nums[i];
        if(totalSum % 2 != 0) return false;
        int target = totalSum / 2;
        vector<vector<int>> dp(n, vector<int>(target + 1, -1));
        return solver(n-1, target, nums, dp);
    }
};
