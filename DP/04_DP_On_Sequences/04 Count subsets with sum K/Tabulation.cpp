#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int countSubsets(vector<int>& nums, int k){
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(k + 1, 0));
        dp[0][0] = 1;
        if(nums[0] <= k)
            dp[0][nums[0]] = 1;
        for(int idx = 1; idx < n; idx++){
            for(int sum = 0; sum <= k; sum++){
                int notPick = dp[idx - 1][sum];
                int pick = 0;
                if(nums[idx] <= sum)
                    pick = dp[idx - 1][sum - nums[idx]];
                dp[idx][sum] = notPick + pick;
            }
        }
        return dp[n-1][k];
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
