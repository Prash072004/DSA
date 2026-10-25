#include <bits/stdc++.h>
using namespace std;

int solve(int idx, int n, vector<int>& h, int k, vector<int>& dp) {
    dp[0] = 0;
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j <= i + k && j < n; j++) {
            int cost = abs(h[j] - h[i]);
            dp[j] = min(dp[j], dp[i] + cost);
        }
    }
    return dp[n - 1];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    vector<int> h(N);
    for(int i = 0; i < N; i++) {
        cin >> h[i];
    }
    vector<int> dp(N, INT_MAX);
    int result = solve(N - 1, N, h, K, dp);
    cout << result << "\n";
    return 0;
}