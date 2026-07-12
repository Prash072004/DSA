#include<iostream>
#include<vector>
#include<climits>

using namespace std;

class Solution {
public:
    int frogJump(vector<int>& heights) {
        int n = heights.size();
        
        vector<int> dp(n, 0);
        
        dp[0] = 0; // if(idx == 0) return 0;
        
        int prev = 0;
        int prev2 = 0;

        for(int idx = 1; idx <= n - 1; idx++) {
            int left = prev + abs(heights[idx] - heights[idx - 1]);
            int right = INT_MAX;
            if(idx > 1)
                right = prev2 + abs(heights[idx] - heights[idx - 2]);
            int curr = min(left, right);
            prev2 = prev;
            prev = curr;
        }
        
        return prev;
    }
};

int main() {
    Solution sol;
    vector<int> heights = {10, 30, 40, 20};
    cout << sol.frogJump(heights) << endl; // Output: 30
    return 0;
}