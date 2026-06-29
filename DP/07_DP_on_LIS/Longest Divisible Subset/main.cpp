#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return {};
        sort(nums.begin(), nums.end());
        vector<int> dp(n, 1), hash(n);
        int last_idx = 0, maxlen = 0;
        for(int idx = 0; idx < n; idx) {
            hash[idx] = idx;
            for(int prev_idx = 0; prev_idx < idx; prev_idx) {
                if(nums[idx] % nums[prev_idx] == 0 && dp[idx] < 1 + dp[prev_idx]) {
                    dp[idx] = 1 + dp[prev_idx]; hash[idx] = prev_idx;
                }
            }
            if(maxlen < dp[idx]){
                maxlen = dp[idx];
                last_idx = idx;
            }
        }
        vector<int> res;
        res.push_back(nums[last_idx]);
        while(hash[last_idx] != last_idx) {
            last_idx = hash[last_idx];
            res.push_back(nums[last_idx]);
        }
        reverse(res.begin(), res.end());
        return res;
    }
};