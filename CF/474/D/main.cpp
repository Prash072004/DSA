
#include <bits/stdc++.h>
using namespace std;

const int MOD = 1000000007;
const int MAXN = 100000;

// Recurrence: f(i) = f(i - 1) + f(i - k)
// For i = 0 -> N
//   f(i) =     1   , i = 0
//          f(i - 1), 1 <= i < k
//          f(i - k), i >= k
// Prefix Sum: prefix[i] = Summation(j = 1 -> i) f(i) (mod M)

int main() {
    int t, k;
    cin >> t >> k; // 1 ≤ t, k ≤ 10^5
    vector<int> f(MAXN + 1), prefix(MAXN + 1); 
    f[0] = 1;
    for(int i = 1; i <= MAXN; i++) {
        f[i] = f[i - 1];
        if(i >= k) f[i] = (f[i] + f[i - k])%MOD;
        prefix[i] = (prefix[i - 1] + f[i])%MOD;
    }

    while(t--) {
        int a, b; // 1 ≤ ai ≤ bi ≤ 10^5
        cin >> a >> b;
        int result = (prefix[b] - prefix[a - 1] + MOD) % MOD;
        cout << result << "\n";
    }

    return 0;
}
