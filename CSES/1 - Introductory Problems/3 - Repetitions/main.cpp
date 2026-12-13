#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int maxLen = 0, len = 1;
    for(int i = 1; i < s.length(); i++) {
        if(s[i - 1] != s[i]) {
            maxLen = max(maxLen, len);
            len = 1;
        }
        else len++;
    }
    maxLen = max(maxLen, len);
    cout << maxLen << '\n';
    return 0;
}

