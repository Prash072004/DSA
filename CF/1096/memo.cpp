#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = LLONG_MAX/4;
string hard = "hard";

ll solve(int idx, int matches, int n, string s, vector<int>& ambiguity, vector<vector<ll>>& dp) {
    if(matches == 4) return INF;
    if(idx == n) return 0;
    ll& res = dp[idx][matches];
    if(res != -1) return res;
    ll take = ambiguity[idx] + solve(idx + 1, matches, n, s, ambiguity, dp);
    ll next = matches + (s[idx] == hard[matches]);    
    ll skip = solve(idx + 1, next, n, s, ambiguity, dp);
    return res = min(take, skip);
}

ll EasyProblem(int n, string s, vector<int>& ambiguity) {
    unordered_map<char, int> freq;
    for(char c: s) {
        if(hard.find(c) != string::npos) freq[c]++;
    }
    vector<vector<ll>> dp(n, vector<ll>(4, -1));
    return solve(0, 0, n, s, ambiguity, dp);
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
