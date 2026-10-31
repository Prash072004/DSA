#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll solve(int idx, vector<ll>& points, vector<ll>& dp) {
    if(idx == 0) return 0;
    if(idx == 1) return points[idx];
    if(dp[idx] != -1) return dp[idx];
    ll take = points[idx] + solve(idx - 2, points, dp);
    ll notTake = solve(idx - 1, points, dp);
    return dp[idx] = max(take, notTake);
}

ll Boredom(int n, vector<long long>& points) {
    vector<long long> dp(n, -1);
    return solve(n - 1, points, dp);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n); int maxValue = 0;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        maxValue = max(maxValue, a[i]);
    }

    // 10^10 -> long long
    vector<long long> points(maxValue + 1);
    for(int ai : a) {
        points[ai] += ai;
    }

    ll result = Boredom(maxValue + 1, points);
    cout << result << "\n";
    return 0;
}
