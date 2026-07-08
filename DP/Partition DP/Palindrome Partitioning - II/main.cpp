#include<iostream>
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
    int solver(string &s, int i) {
        int n = s.length();
        if(i == n)
            return 0;
        
        int minCost = INT_MAX;

        for(int j = i; j < n; j++) {
            if(isPalindrome(s, i, j))
                minCost = min(minCost, 1 + solver(s, j+1));
        }
        return minCost;
    }
public:
    int palindromePartitioning(string s) {
        int n = s.length();
        return solver(s, 0) - 1;
    }
};

int main() {
    string s = "abccba";
    Solution sol;
    int res = sol.palindromePartitioning(s);
    cout<<res;
    return 0;
}