
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1e9 + 7;

vector<array<ll, 2>> CountingTowers(int h) {
    vector<array<ll, 2>> dp(h + 1, {0, 0});
    dp[1][0] = dp[1][1] = 1;

    for(int height = 2; height <= h; height++) {
        dp[height][0] = (dp[height - 1][1] + 2 * dp[height - 1][0]) % MOD;
        dp[height][1] = (4 * dp[height - 1][1] + dp[height - 1][0]) % MOD;
    }

    return dp;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    vector<int> heights(t);
    int maxHeight = 1;
    for(int& n : heights) {
        cin >> n;
        maxHeight = max(maxHeight, n);
    }

    auto dp = CountingTowers(maxHeight);
    for(int n : heights) {
        ll result = (dp[n][0] + dp[n][1]) % MOD;
        cout << result << "\n";
    }

    return 0;
}
