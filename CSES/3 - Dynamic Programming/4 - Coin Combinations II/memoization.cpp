#include <bits/stdc++.h>
using namespace std;

int solve(int idx, vector<int>& coins, int sum, vector<vector<int>>& memo) {
    if(sum == 0) return 1;
    if(sum < 0) return 0;
    if(idx < 0) return 0;
    if(memo[idx][sum] != -1) return memo[idx][sum];
    int take = solve(idx, coins, sum - coins[idx], memo);
    int notTake = solve(idx - 1, coins, sum, memo);
    return memo[idx][sum] = (take + notTake);
}

int CoinCombinationsII(int n, vector<int>& coins, int sum) {
    vector<vector<int>> memo(n, vector<int>(sum + 1, -1));
    return solve(n - 1, coins, sum, memo);
}

int main() {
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