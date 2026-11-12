#include <bits/stdc++.h>
using namespace std;
const int INF = 1e9;

int MinimizingCoins(int n, vector<int>& coins, int amount) {
    vector<vector<int>> memo(n + 1, vector<int>(amount + 1, INF));
    for(int i = 0; i <= n; i++) memo[i][0] = 0;
    for(int idx = n - 1; idx >= 0; idx--) {
        for(int currAmount = 1; currAmount <= amount; currAmount++) {
            int take = INF;
            if(currAmount >= coins[idx]) take = 1 + memo[idx][currAmount - coins[idx]];
            int notTake = memo[idx + 1][currAmount];
            memo[idx][currAmount] = min(take, notTake);
        }
    }
    int result = memo[0][amount];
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
