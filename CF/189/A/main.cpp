#include <bits/stdc++.h>
using namespace std;

int solve(int idx, int a, int b, int c, vector<int>& dp) {
    if(idx < 0) return INT_MIN;
    if(idx == 0) return 0;
    if(dp[idx] != -1) return dp[idx];
    int cutA = solve(idx - a, a, b, c, dp);
    int cutB = solve(idx - b, a, b, c, dp);
    int cutC = solve(idx - c, a, b, c, dp);
    return dp[idx] = 1 + max(cutA, max(cutB, cutC));
}

int CutRibbon(int n, int a, int b, int c) {
    vector<int> dp(n + 1, -1);
    return solve(n, a, b, c, dp);
}
int main() {
    int n, a, b, c;
    cin >> n >> a >> b >>c;

    int result = CutRibbon(n, a, b, c);
    cout << result << "\n";
}