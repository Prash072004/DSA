#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int countSubsets(vector<int>& nums, int k){
        int n = nums.size();
        vector<int> prev(k + 1, 0), curr(k + 1, 0);
        prev[0] = curr[0] = 1;
        if(nums[0] <= k)
            prev[nums[0]] = 1;
        for(int idx = 1; idx < n; idx++){
            for(int sum = 0; sum <= k; sum++){
                int notPick = prev[sum];
                int pick = 0;
                if(nums[idx] <= sum)
                    pick = prev[sum - nums[idx]];
                curr[sum] = notPick + pick;
            }
            prev = curr;
        }
        return prev[k];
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