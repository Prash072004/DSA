#include <bits/stdc++.h>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;
    for(int i = 0; i < s1.length(); i++) {
        char c1 = tolower(s1[i]);
        char c2 = tolower(s2[i]);
        if(c1 != c2) {
            cout << (c1 < c2 ? -1 : 1) << '\n';
            return 0;
        }
    }
    cout << 0 << '\n';
    return 0;
}