/*
Problem: Unique Paths (LeetCode 62)

Approach: Naive recursion (without Dynamic Programming)

Time Complexity: O(2^(m+n))  [Exponential]
Space Complexity: O(m+n) due to recursion stack

NOTE:
This solution is for conceptual understanding only.
Since dynamic programming is not used, the time complexity is O(2^m * n).
This exponential complexity will cause Time Limit Exceeded (TLE) for large inputs.
*/

#include <vector>
using namespace std;

class Solution {
private:
    int solver(int i, int j){
        if(i == 0 && j == 0) return 1;
        if(i < 0 || j < 0) return 0;
        int up = solver(i - 1, j);
        int left = solver(i, j - 1);
        return up + left;
    }
public:
    int uniquePaths(int m, int n) {
        return solver(m-1,n-1);
    }
};
