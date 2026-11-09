#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = LLONG_MAX/4;

ll solve(int idx, int isReversed, int n, vector<int>& energy, vector<string>& nums, vector<vector<ll>>& dp) {
    if(idx == 0) return isReversed == 1 ? energy[idx] : 0;
    
    if(dp[idx][isReversed] != -1) return dp[idx][isReversed];

    string current = nums[idx];    
    if(isReversed) {
        reverse(current.begin(), current.end());
    }

    string prev = nums[idx - 1];
    reverse(prev.begin(), prev.end());
    
    ll consumed = LLONG_MAX;

    if(isReversed) {
        // then we can have next string original or reversed
        if(nums[idx - 1] <= current) {
            consumed = min(consumed, solve(idx - 1, 0, n, energy, nums, dp));
        }
        if(prev <= current) {
            consumed = min(consumed, solve(idx - 1, 1, n, energy, nums, dp));
        }
    }
    else {
        if(nums[idx - 1] <= nums[idx]) {
            consumed = min(consumed, solve(idx - 1, 0, n, energy, nums, dp));
        }
        if(prev <= nums[idx]) {
            consumed = min(consumed, solve(idx - 1, 1, n, energy, nums, dp));
        }
    }
    if(consumed != LLONG_MAX && isReversed) consumed += energy[idx];
    return dp[idx][isReversed] = consumed;
}

ll HardProblem(int n, vector<int>& energy, vector<string>& nums) {
    vector<vector<ll>> dp(n, vector<ll>(2, -1));
    ll result = min(solve(n - 1, 0, n, energy, nums, dp), solve(n - 1, 1, n, energy, nums, dp));
    return result == LLONG_MAX ? -1 : result;
}

int main() {
    int n; // Number of strings
    cin >> n;
    vector<int> c(n);
    for(int i = 0; i < n; i++) cin >> c[i];
    vector<string> nums(n);
    for(int i = 0; i < n; i++) cin >> nums[i];
    ll result = HardProblem(n, c, nums);
    cout << result << "\n";
    return 0;
}
