#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    int n;
    cin >> n >> s;
    if(n < 26) {
        cout << "NO" << '\n';
        return 0;
    }
    vector<int> abc(26, 0);
    for(char& c : s) {
        c = tolower(c);
        abc[c - 'a']++;
    }
    for(int i : abc) {
        if(i == 0) {cout << "NO" << '\n'; return 0;}
    }
    cout << "YES" << '\n';
    return 0;
}