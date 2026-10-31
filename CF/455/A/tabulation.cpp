#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll Boredom(int n, vector<long long>& points) {
    vector<long long> dp(n, 0);
    dp[0] = 0;
    dp[1] = points[1];
    for(int idx = 2; idx < n; idx++) {
        ll take = points[idx] + dp[idx - 2];
        ll notTake = dp[idx - 1];
        dp[idx] = max(take, notTake);
    }
    return dp[n - 1];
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
    vector<ll> points(maxValue + 1);
    for(int ai : a) {
        points[ai] += ai;
    }

    ll result = Boredom(maxValue + 1, points);
    cout << result << "\n";
    return 0;
}
