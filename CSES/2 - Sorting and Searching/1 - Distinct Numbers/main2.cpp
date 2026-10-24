#include <bits/stdc++.h>
using namespace std;

int DistinctNumbers(int n, vector<int>& nums) {
    sort(nums.begin(), nums.end());
    int count = 1;
    for(int i = 1; i < n; i++) {
        if(nums[i - 1] != nums[i]) count++;

    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    
    int result = DistinctNumbers(n, nums);   
    cout<< result << "\n";
    
    return 0;
}