#include <bits/stdc++.h>
using namespace std;

int RemovingDigits(int n) {
    vector<int> dp(n + 1, 0);
    dp[0] = 0;
    for(int num = 1; num <= n; num++) {
        int temp = num;
        vector<int> digits;
        while(temp > 0) {
            if(temp % 10 != 0)
                digits.push_back(temp % 10);
            temp /= 10;
        }
        int ways = INT_MAX;
        for(int& d : digits) {
            ways = min(ways, 1 + dp[num - d]);
        }
        dp[num] = ways;
    }
    return dp[n];
}
int main() {
    int n, a, b, c;
    cin >> n >> a >> b >>c;

    int result = RemovingDigits(n);
    cout << result << "\n";
}