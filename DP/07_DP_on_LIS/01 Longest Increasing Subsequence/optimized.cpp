#include <iostream>
#include <algorithm>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestIncreasingSubsequence(int arr[], int n) {
        /* This solution is only for returning length of the longest increasing subsequence
        vector<int> dp(n , 1);
        int maxlen = 1;
        for(int idx = 0; idx < n; idx++) {
            for(int prev_idx = 0; prev_idx < idx; prev_idx++) {
                if(arr[prev_idx] < arr[idx])
                    dp[idx] = max(dp[idx], 1 + dp[prev_idx]);
            }
            maxlen = max(maxlen, dp[idx]);
        }
        return maxlen;
        */
       // This solution is for both returning length of the longest increasing subsequence as well as printing the subsequence
        vector<int> dp(n , 1), hash(n);
        int maxlen = 1;
        int last_idx = 0;
        for(int idx = 0; idx < n; idx++) {
            hash[idx] = idx;
            for(int prev_idx = 0; prev_idx < idx; prev_idx++) {
                // When the arr[prev_idx] is smaller than arr[idx] then we update the dp[idx] with 1 + the length of the longest subsequnce till prev_idx
                if(arr[prev_idx] < arr[idx] && dp[idx] < dp[prev_idx] + 1) {
                    dp[idx] = dp[prev_idx] + 1;
                    hash[idx] = prev_idx;
                }
            }
            if(maxlen < dp[idx]) {
                last_idx = idx;
                maxlen = dp[idx];
            }
        }
        vector<int> temp;
        temp.push_back(arr[last_idx]);
        while(hash[last_idx] != last_idx) {
            last_idx = hash[last_idx];
            temp.push_back(arr[last_idx]);
        }
        reverse(begin(temp), end(temp));
        for(int i : temp) cout<<i<<" ";
        return maxlen;
    }
};

int main() {
    int arr[] = {10, 9, 2, 5, 3, 7, 101, 18};

    Solution s;
    int length_of_LIS = s.longestIncreasingSubsequence(arr, sizeof(arr) / sizeof(arr[0]));
    cout<<"The length of the LIS for the given array is: " << length_of_LIS << endl;

    return 0;
}