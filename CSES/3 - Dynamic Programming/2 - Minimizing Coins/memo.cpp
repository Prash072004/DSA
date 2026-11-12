#include <bits/stdc++.h>
using namespace std;
const int INF = 1000000000;

int solve(int idx, int currAmount, int n, vector<int>& coins, vector<vector<int>>& memo) {
    if(currAmount == 0) return 0; // Valid
    if(currAmount < 0) return INF; // Invalid
    if(idx == n) return INF; // Invalid
    if(memo[idx][currAmount] != -1) return memo[idx][currAmount];

    int take = 1 + solve(idx, currAmount - coins[idx], n, coins, memo);
    int notTake = solve(idx + 1, currAmount, n, coins, memo);
    return memo[idx][currAmount] = min(take, notTake);
}

int MinimizingCoins(int n, vector<int>& coins, int amount) {
    vector<vector<int>> memo(n, vector<int>(amount + 1, -1));
    int result = solve(0, amount, n, coins, memo);
    return result == INF ? -1 : result;
}

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> c(n);
    for(int i = 0; i < n; i++) {
        cin >> c[i];
    }
    int result = MinimizingCoins(n, c, x);
    cout << result << "\n";
    return 0;
}
