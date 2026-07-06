#include<iostream>
#include<vector>

using namespace std;

class Solution {
private:
    int solver(vector<int>& nums, int i, int j) {
        if(i > j)
            return 0;
        
        int maxCoins = -1e9;

        for(int idx = i; idx <= j; idx++) {
            int coins = solver(nums, i, idx - 1) + (nums[i-1] * nums[idx] * nums[j + 1]) + solver(nums, idx + 1, j);
            maxCoins = max(maxCoins, coins);
        }
        return maxCoins;
    }
public:
    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        nums.push_back(1); nums.insert(nums.begin(), 1);
        return solver(nums, 1, n);
    }
};

int main() {
    vector<int> nums = {3, 1, 5, 8};
    Solution s;
    int res = s.maxCoins(nums);
    cout<<res;
    return 0;
}