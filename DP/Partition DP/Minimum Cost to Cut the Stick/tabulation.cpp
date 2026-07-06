#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class Solution {
private:
/*
    int solver(vector<int>& cuts, int i, int j, vector<vector<int>>& dp) {
        if(i > j)
            return 0;
        
        if(dp[i][j] != -1)
            return dp[i][j];

        int minCost = 1e9;
        for(int idx = i; idx <= j; idx++) {
            int cost = (cuts[j+1] - cuts[i-1]) + solver(cuts, i, idx - 1, dp) + solver(cuts, idx + 1, j, dp);
            minCost = min(minCost, cost);
        }
        return dp[i][j] = minCost;
    }
*/
public:
    int minCost(int n, vector<int>& cuts) {
        int c = cuts.size();
        cuts.push_back(n);
        cuts.insert(cuts.begin(), 0);
        sort(cuts.begin(), cuts.end());
        vector<vector<int>> dp(c + 2, vector<int>(c + 2, 0));

        for(int i = c; i >= 1; i--) {
            for(int j = 1; j <= c; j++) {
                if(i > j) continue;
                
                int minCost = 1e9;
          
                for(int idx = i; idx <= j; idx++) {
                    int cost = (cuts[j+1] - cuts[i-1]) + dp[i][idx - 1] + dp[idx + 1][j];
                    minCost = min(minCost, cost);
                }
                dp[i][j] = minCost;
            }
        }
        return dp[1][c];
    }
};

int main() {
    int n = 7;
    vector<int> cuts = {1, 3, 4, 5};
    Solution s;
    int res = s.minCost(n, cuts);
    cout<<res;
    return 0;
}