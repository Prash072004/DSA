#include <bits/stdc++.h>
using namespace std;

int Books(vector<int>& nums, int t) {
    int n = nums.size() - 1, left = 1, maxCount = 0;
    long long windowSum = 0;
    for(int right = 1; right <= n; right++) {
        windowSum += nums[right];
        while(windowSum > t) {
            windowSum -= nums[left];
            left++;
        }
        maxCount = max(maxCount, right - left + 1);
    }
    return maxCount;
}

int main() {
    int n, t;
    cin >> n >> t;// #books, #timeLeft
    vector<int> a(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    int result = Books(a, t);
    cout << result << "\n";
    return 0;
}