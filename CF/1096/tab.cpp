#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = LLONG_MAX/4;
string hard = "hard";

ll EasyProblem(int n, string s, vector<int>& ambiguity) {
    vector<vector<ll>> dp(n + 1, vector<ll>(5, 0));
    for(int i = 0; i <= n; i++) dp[i][4] = INF;
    //for(int i = 0; i < 4; i++) dp[n][i] = 0;
    for(int idx = n - 1; idx >= 0; idx--) {
        for(int matches = 3; matches >= 0; matches--) {
            ll take = ambiguity[idx] + dp[idx + 1][matches];
            ll next = matches + (s[idx] == hard[matches]);
            ll skip = dp[idx + 1][next];
            dp[idx][matches] = min(take, skip);
        }
    }
    return dp[0][0];
}

int main() {
    int n; // length of strings
    cin >> n;
    string s;
    cin >> s;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    ll result = EasyProblem(n, s, a);
    cout << result << "\n";
    return 0;
}
