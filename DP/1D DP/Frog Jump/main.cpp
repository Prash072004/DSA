#include<iostream>
#include<vector>
#include<climits>

using namespace std;

class Solution {
private:
    int solver(vector<int>& heights, int idx) {
        if(idx == 0) return 0;
        
        int left = solver(heights, idx - 1) + abs(heights[idx] - heights[idx - 1]);
        int right = INT_MAX;
        if(idx > 1)
            right = solver(heights, idx - 2) + abs(heights[idx] - heights[idx - 2]);
            return min(left, right);
    }
public:
    int frogJump(vector<int>& heights) {
        int n = heights.size();
        return solver(heights, n - 1);
    }
};

int main() {
    Solution sol;
    vector<int> heights = {10, 30, 40, 20};
    cout << sol.frogJump(heights) << endl; // Output: 30
    return 0;
}