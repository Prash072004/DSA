
#include <bits/stdc++.h>
using namespace std;

int mod = 1000000007;

int solve(int pathWeight, int totalWeight, int k, int d, vector<vector<int>>& dp) {
    if(pathWeight == totalWeight) return d == 0;

    if(pathWeight > totalWeight) return 0;

    int state = (d == 0 ? 0 : 1);

    if(dp[pathWeight][state] != -1) return dp[pathWeight][state];

    int paths = 0;

    // Every node has k children
    for(int edge = 0; edge < k; edge++) {
        int tempD = d;
        if(d && edge + 1 >= d) tempD = 0;
        paths = (paths + solve(pathWeight + edge + 1, totalWeight, k, tempD, dp)) % mod;
    }
    return dp[pathWeight][state] = paths;
}

int kTree(int totalWeight, int k, int d) {
    vector<vector<int>> dp(totalWeight + 1, vector<int>(2, -1));

    return solve(0, totalWeight, k, d, dp);
}

int main() {
    int n, k, d;
    cin >> n >> k >> d;

    int result = kTree(n, k, d);
    cout << result << "\n";

    return 0;
}
