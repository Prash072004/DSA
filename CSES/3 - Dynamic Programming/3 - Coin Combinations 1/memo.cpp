#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1000000007;

ll solve(int amt, vector<int>& coins, vector<ll>& dp) {
    if(amt == 0) return 1; // Valid
    if(amt < 0) return 0; // Invalid
    if(dp[amt] != -1) return dp[amt];
    ll ways = 0;
    for(int coin : coins)
        ways = (ways + solve(amt - coin, coins, dp)) % MOD;
    return dp[amt] = ways;
}

ll CoinCombinations1(int n, vector<int>& coins, int amount) {
    vector<ll> dp(amount + 1, -1);
    return solve(amount, coins, dp);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x; // #coins, amount
    cin >> n >> x;
    vector<int> c(n);
    for(int i = 0; i < n; i++) {
        cin >> c[i];
    }
    ll result = CoinCombinations1(n, c, x);
    cout << result << "\n";
    return 0;
}
