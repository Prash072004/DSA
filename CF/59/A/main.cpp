#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int moreLower = 0;
    for(char c : s) {
        if((int)'a' <= c && c <= (int)'z') moreLower++;
        if(moreLower >= (float)s.length()/2) {
            break;
        }
    }
    for(char &c : s) {
        if(moreLower >= (float)s.length()/2) {
            c = tolower(c);
        } else c = toupper(c);
    }
    cout << s << '\n';
    return 0;
}