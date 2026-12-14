#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    unordered_map<int,int> freq;
    int l = 0, r = 0, cnt = 0;
    for(; r < n && freq.size() < k; r++) freq[nums[r]]++;
    while(freq[nums[l]] > 1) {
        freq[nums[l]]--;
        l++;
    }
    if(freq.size() < k) cout << -1 << " " << -1 << endl;
    else cout << l + 1 << " " << r << endl;
    return 0;
}