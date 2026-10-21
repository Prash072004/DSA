#include <bits/stdc++.h>
using namespace std;

void SlidingWindowDistinctValues(vector<int> nums, int k) {
    int n = nums.size();
    unordered_map<int, int> freq; // element, freq
    int distinct = 0;

    // First window
    for(int i = 0; i < k; i++) {
        if(freq[nums[i]] == 0) distinct++;
        freq[nums[i]]++;
    }
    cout << distinct << " ";

    // slide the window
    for(int i = k; i < n; i++) {
        int outgoing = nums[i - k];

        freq[outgoing]--;
        if(freq[outgoing] == 0) distinct--;

        int incoming = nums[i];

        if(freq[incoming] == 0) distinct++;
        freq[incoming]++;

        cout << distinct << " ";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    vector<int> x(n);
    for(int i = 0; i < n; i++) {
        cin >> x[i];
    }
    SlidingWindowDistinctValues(x, k);
    return 0;
}