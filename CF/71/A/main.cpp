#include <bits/stdc++.h>
using namespace std;

void WayTooLongWords(int n, vector<string>& words) {
    for(string word : words) {
        if(word.length() <= 10) {
            cout << word << '\n';
        } else {
            cout << word.front() << word.length() - 2 << word.back() << '\n';
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<string> words(n);
    for(int i = 0; i < n; i++) {
        cin >> words[i];
    }
    WayTooLongWords(n, words);
    return 0;
}
