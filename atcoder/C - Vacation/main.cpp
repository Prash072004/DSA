#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// 10^9
ll solve (int idx, int prevTaken, int n, vector<vector<int>>& nums, vector<vector<ll>>& dp) {
    if(idx == n) return 0;
    if(dp[idx][prevTaken] != -1) return dp[idx][prevTaken];
    ll ans = 0;
    for(int act = 0; act < 3; act++) {
        if(act == prevTaken) continue;
        ans = max(ans, nums[idx][act] + solve(idx + 1, act, n, nums, dp));
    }
    return dp[idx][prevTaken] = ans;
}

ll Vacation(int n, vector<vector<int>>& nums) {
    vector<vector<ll>> dp(n, vector<ll>(4, -1));
    return solve(0, 3, n, nums, dp);
}

int main() {
    int N;
    cin >> N;

    vector<vector<int>> nums(N, vector<int>(3));
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < 3; j++) {
            cin >> nums[i][j];
        }
    }

    ll result = Vacation(N, nums);
    cout << result << "\n";
    return 0;
}