#include <bits/stdc++.h>
using namespace std;

int solve(int num, vector<int>& dp) {
    if(num == 0) return 0;
    if(dp[num] != -1) return dp[num];
    int temp = num;
    vector<int> digits;
    while(temp > 0) {
        if(temp % 10 != 0)
            digits.push_back(temp % 10);
        temp /= 10;
    }
    int ways = INT_MAX;
    for(int& d : digits) {
        ways = min(ways, 1 + solve(num - d, dp));
    }
    return dp[num] = ways;
}

int RemovingDigits(int n) {
    vector<int> dp(n + 1, -1);
    return solve(n, dp);
}
int main() {
    int n, a, b, c;
    cin >> n >> a >> b >>c;

    int result = RemovingDigits(n);
    cout << result << "\n";
}