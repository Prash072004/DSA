#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int longestBitonicSubsequence (vector<int>& arr, int n) {
        int n = arr.size();
        
        vector<int> LIS_dp(n, 1);

        for (int i = 0; i < n; i++) {
            for (int prev = 0; prev < i; prev++) {
                if (arr[prev] < arr[i] && LIS_dp[i] < LIS_dp[prev] + )           
            }
        }
    }
};