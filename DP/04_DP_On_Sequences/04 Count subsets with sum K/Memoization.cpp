#include<iostream>
#include<vector>
using namespace std;

class Solution {
private:
    int solver(int idx, int sum, vector<int>& nums, vector<vector<int>>& dp){
        if(sum == 0)
            return 1;
        if(idx == 0)
            return (nums[idx] == sum);
        if(dp[idx][sum] != -1)
            return dp[idx][sum];
        int notPick = solver(idx - 1, sum, nums, dp);
        int pick = 0;
        if(nums[idx] <= sum)
            pick = solver(idx - 1, sum - nums[idx], nums, dp);
        return dp[idx][sum] = pick + notPick;
    }

public:
    int countSubsets(vector<int>& nums, int k){
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(k + 1, -1));
        return solver(n - 1, k, nums, dp);
    }
};

int main() {
    vector<int> nums = {2, 3, 5, 6, 8, 10, 2, 3};
    int target = 10;
    Solution s;
    int answer = s.countSubsets(nums, target);
    cout<<answer<<endl;
    return 0;
}
