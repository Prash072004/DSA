#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;
// - Use a 1D DP array dp where dp[s] = #ordered sequences that makes sum 'sum'.
// - Build answers iteratively from smaller sums to larger sums using previously computed states (bottom-up conversion).
int CoinCombinationsII(int n, vector<int>& coins, int sum) {
    vector<int> memo(sum + 1, 0);
    memo[0] = 1;
    for(int coin : coins) {
        for(int s = 1; s <= sum; s++) {
            if(s - coin >= 0)
                memo[s] += memo[s - coin];
            if(memo[s] >= mod) memo[s] = memo[s] - mod;
        }
    }
    return memo[sum];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x; // #coins, sum
    cin >> n >> x;
    vector<int> coins(n);
    for(int i = 0; i < n; i++) {
        cin >> coins[i];
    }
    int result = CoinCombinationsII(n, coins, x);
    cout << result << '\n';
    return 0;
}