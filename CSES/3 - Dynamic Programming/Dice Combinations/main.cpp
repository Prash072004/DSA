#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int DiceCombinations(int n) {
    // dp[i] = Number of ordered dice sequence whose sum equals i
    vector<int> dp(n + 1, 0);
    dp[0] = 1;
    for(int num = 1; num <= n; num++) {
        for(int dice = 1; dice <= 6; dice++) {
            int remaining = num - dice;
            if(remaining >= 0) dp[num] = (dp[num] + dp[remaining]) % MOD;
        }
    }
    return dp[n];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    int result = DiceCombinations(N);
    cout << result << "\n";
    return 0;
}