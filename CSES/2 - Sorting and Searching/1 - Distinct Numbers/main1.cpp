#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    unordered_set<int> st;
    int x;
    for(int i = 0; i < n; i++) {
        cin >> x;
        st.insert(x);
    }
    
    cout<< st.size() << "\n";
    
    return 0;
}