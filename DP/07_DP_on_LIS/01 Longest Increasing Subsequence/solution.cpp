#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestIncreasingSubsequence(int arr[], int n) {
        vector<int> temp;
        temp.push_back(arr[0]);
        for(int i = 0; i < n; i++) {
            if(arr[i] > temp.back())
                temp.push_back(arr[i]);
            else {
                // lower_bound(start, end, value) returns an iterator pointing to the first element that is greater than or equal to value in a sorted range.
                // lower_bound() returns an iterator, not an index. To convert that iterator into an index: idx = it - temp.begin();
                int idx = lower_bound(temp.begin(), temp.end(), arr[i]) - temp.begin();
                temp[idx] = arr[i];
            }
        }
        return temp.size(); 
    }
};

int main() {
    int arr[] = {1, 7, 8, 4, 5, 6, -1, 9};

    Solution s;
    int length = s.longestIncreasingSubsequence(arr, sizeof(arr) / sizeof(arr[0]));
    cout<< "The length of the LIS for the given array is: " << length << endl;

    return 0;
}