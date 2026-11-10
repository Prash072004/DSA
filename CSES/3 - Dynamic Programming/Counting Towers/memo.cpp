#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1e9 + 7;
 
ll solve(int height, int isSeparate, vector<vector<ll>>& dp) {
    if(height == 1) return 1;
 
    if(dp[height][isSeparate] != -1)
        return dp[height][isSeparate];
 
    if(isSeparate) {
        return dp[height][isSeparate] = (4 * solve(height - 1, 1, dp) + solve(height - 1, 0, dp)) % MOD;
    }
    else {
        return dp[height][isSeparate] = (solve(height - 1, 1, dp) + 2 * solve(height - 1, 0, dp)) % MOD;
    }
}
 
ll CountingTowers(int h) {
    vector<vector<ll>> dp(h + 1, vector<ll>(2, -1));
    return (solve(h, 0, dp) + solve(h, 1, dp)) % MOD;
}
 
int main() {
    int t, n; // testcase, height of tower
    cin >> t;
 
    while(t--) {
        cin >> n;
        ll result = CountingTowers(n);
        cout << result << "\n";
    }
 
    return 0;
}