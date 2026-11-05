#include <bits/stdc++.h>
using namespace std;

// 0: on this day the gym is closed and the contest is not carried out;
// 1: on this day the gym is closed and the contest is carried out;
// 2: on this day the gym is open and the contest is not carried out;
// 3: on this day the gym is open and the contest is carried out.

// We need to minimize resting days

int solve (int idx, int doneContestNotgym, int n, vector<int>& activity, vector<vector<int>>& dp) {
    if(idx == n) return dp[idx][doneContestNotgym] = 0;
    if(dp[idx][doneContestNotgym] != -1) return dp[idx][doneContestNotgym];
    int ans = 100, act = activity[idx];
    // Resting
    ans = min(ans, 1 + solve(idx + 1, 2, n, activity, dp));
    // Writing contest
    if((act == 1 || act == 3) && (doneContestNotgym == 0 || doneContestNotgym == 2)){
        ans = min(ans, 0 + solve(idx + 1, 1, n, activity, dp));
    }
    // Do gym
    if ((act == 2 || act == 3) && (doneContestNotgym == 1 || doneContestNotgym == 2)) {
        ans = min(ans, 0 + solve(idx + 1, 0, n, activity, dp));
    }
    return dp[idx][doneContestNotgym] = ans;
}

int Vacations(int n, vector<int>& activity) {
    vector<vector<int>> dp(n + 1, vector<int>(3, -1));
    return solve(0, 2, n, activity, dp);
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int result = Vacations(n, nums);
    cout << result << "\n";
    return 0;
}