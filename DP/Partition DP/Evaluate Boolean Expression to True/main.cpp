#include<iostream>

using namespace std;
using ll = long long;

class Solution {
private:
    ll solver(string &exp, int i, int j, int isTrue) {
        if(i > j)
            return 0;
        
        if(i == j) {
            if(isTrue)
                return exp[i] == 'T';
            else
                return exp[i] == 'F';
        }

        ll ways = 0;
        for(int idx = i + 1; idx <= j - 1; idx += 2) {
            ll leftTrue = solver(exp, i, idx - 1, 1);
            ll leftFalse = solver(exp,i, idx - 1, 0);
            ll rightTrue = solver(exp, idx + 1, j, 1);
            ll rightFalse = solver(exp, idx + 1, j, 0);

            if(exp[idx] == '&') {
                // AND (&)
                //   Truth Table
                //    Left  Right  Result
                //    T	    T	   T
                //    T	    F      F
                //    F     T      F
                //    F     F      F
                if(isTrue)
                    ways += leftTrue * rightTrue;
                else
                    ways += leftTrue * rightFalse + leftFalse * rightTrue + leftFalse * rightFalse;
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
                    ways += leftTrue * rightTrue + leftTrue * rightFalse + leftFalse * rightTrue;
                else
                    ways += leftFalse * rightFalse;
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
                    ways += leftTrue * rightFalse + leftFalse * rightTrue;
                else
                    ways += leftTrue * rightTrue + leftFalse * rightFalse;
            }

        }
        return ways;
    }

public:
    int evaluateExpression(string expression) {
        int n = expression.length();
        return solver(expression, 0, n - 1, 1);
    }
};

int main() {
    string expression = "T|F^T&T|F^T";
    Solution s;
    int res = s.evaluateExpression(expression);
    cout<<res;
    return 0;
}