#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>

using namespace std;

class Solution {
private:
    bool isPalindrome(string &s, int i, int j) {
        while(i < j) {
            if(s[i] != s[j])
                return false;
            i++; j--;
        }
        return true;
    }
    int solver(string &s, int i, vector<int> &dp) {
        int n = s.length();
        if(i == n)
            return 0;
        
        if(dp[i] != -1)
            return dp[i];

        int minCost = INT_MAX;
        
        for(int j = i; j < n; j++) {
            if(isPalindrome(s, i, j))
                minCost = min(minCost, 1 + solver(s, j+1, dp));
        }
        return dp[i] = minCost;
    }
public:
    int palindromePartitioning(string s) {
        int n = s.length();
        vector<int> dp(n, -1);
        return solver(s, 0, dp) - 1;
    }
};

int main() {
    string s = "abccba";
    Solution sol;
    int res = sol.palindromePartitioning(s);
    cout<<res;
    return 0;
}