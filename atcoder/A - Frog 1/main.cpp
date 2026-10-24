#include <bits/stdc++.h>
using namespace std;

int solve(int idx, int n, vector<int>& h, vector<int>& dp) {
    if(idx == 0) return 0;
    if(dp[idx] != -1) return dp[idx];
    int oneStep = solve(idx - 1, n, h, dp) + abs(h[idx] - h[idx - 1]);
    int twoStep = INT_MAX;
    if(idx > 1) twoStep =  solve(idx - 2, n, h, dp) + abs(h[idx] - h[idx - 2]);
    return dp[idx] = min(oneStep, twoStep);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> h(N);
    for(int i = 0; i < N; i++) {
        cin >> h[i];
    }
    vector<int> dp(N + 1, -1);
    int result = solve(N - 1, N, h, dp);
    cout << result << "\n";
    return 0;
}