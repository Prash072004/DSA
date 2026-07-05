#include<iostream>
#include<vector>

using namespace std;

class Solution {
private:
    int solver(int i, int j, vector<int> &nums) {
        if (i == j) return 0;

        int minSteps = 1e9;

        for (int k = i; k < j; k++) {
            int steps = solver(i, k, nums) + solver(k + 1, j, nums) + (nums[i-1] * nums[k] * nums[j]);
            minSteps = min(minSteps, steps);
        }
        return minSteps;
    }
public:
    int matrixChainMultiplication(vector<int> &nums) {
        int n = nums.size();
        return solver(1, n-1, nums);
    }
};

int main() {
    vector<int> nums = {10, 20, 30, 40, 50};
    Solution s;
    int res = s.matrixChainMultiplication(nums);
    cout<<res;
    return 0;
}