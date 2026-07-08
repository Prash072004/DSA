#include<iostream>
#include<vector>

using namespace std;
using ll = long long;

const int MOD = 1e9 + 7; // 1000000007

class Solution {
private:
    ll solver(string &exp, int i, int j, int isTrue, vector<vector<vector<ll>>> &dp) {
        if(i > j)
            return 0;
 
        if(i == j) {
            if(isTrue)
                return exp[i] == 'T';
            else
                return exp[i] == 'F';
        }

        if(dp[i][j][isTrue] != -1)
            return dp[i][j][isTrue];

        ll ways = 0;
        for(int idx = i + 1; idx <= j - 1; idx += 2) {
            ll leftTrue = solver(exp, i, idx - 1, 1, dp);
            ll leftFalse = solver(exp,i, idx - 1, 0, dp);
            ll rightTrue = solver(exp, idx + 1, j, 1, dp);
            ll rightFalse = solver(exp, idx + 1, j, 0, dp);

            if(exp[idx] == '&') {
                // AND (&)
                //   Truth Table
                //    Left  Right  Result
                //    T	    T	   T
                //    T	    F      F
                //    F     T      F
                //    F     F      F
                if(isTrue)
                    ways = (ways + (leftTrue * rightTrue) % MOD) % MOD;
                else
                    ways = (ways + (leftTrue * rightFalse) % MOD) % MOD + (leftFalse * rightTrue) % MOD + (leftFalse * rightFalse) % MOD;
            }
            else if(exp[idx] == '|') {
                // OR (|)
                //   Truth Table
                //    Left  Right  Result
                //    T	    T	   T
                //    T	    F      T
                //    F     T      T
                //    F     F      F
                if(isTrue)
                    ways = (ways + (leftTrue * rightTrue) % MOD) % MOD + (leftTrue * rightFalse) % MOD + (leftFalse * rightTrue) % MOD;
                else
                    ways = (ways + (leftFalse * rightFalse) % MOD) % MOD;
            }
            else {
                // XOR (^)
                //   Truth Table
                //    Left  Right  Result
                //    T	    T	   F
                //    T	    F      T
                //    F     T      T
                //    F     F      F
                if(isTrue)
                    ways = (ways + (leftTrue * rightFalse) % MOD) % MOD + (leftFalse * rightTrue) % MOD;
                else
                    ways = (ways + (leftTrue * rightTrue) % MOD) % MOD + (leftFalse * rightFalse) % MOD;
            }

        }
        return dp[i][j][isTrue] = ways;
    }

public:
    int evaluateExpression(string expression) {
        int n = expression.length();
        vector<vector<vector<ll>>> dp(n, vector<vector<ll>>(n, vector<ll>(2, -1)));
        return solver(expression, 0, n - 1, 1, dp);
    }
};

int main() {
    string expression = "T|F^T&T|F^T";
    Solution s;
    int res = s.evaluateExpression(expression);
    cout<<res;
    return 0;
}