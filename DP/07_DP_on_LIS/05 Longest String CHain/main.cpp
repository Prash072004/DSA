#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int longestStrChain(vector<string>& words) {  
        int n = words.size();    
        vector<int> dp(n, 1);
        int maxi = 1;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < i; j++) {
                if(isPossible(words[i], words[j]) && 1 + dp[j] > dp[i])
                    dp[i] = 1 + dp[j];
            }
            if(dp[i] > maxi)
        }
    }
};