#include<iostream>
#include<algorithm>
#include<climits>

using namespace std;

class Solution {
public:
    void buildSegmentTree(int i, int l, int r, int segmentTree[], int arr[]) {
        if(l == r) {
            segmentTree[i] = arr[l];
            return;
        }
        int mid = l + (r - l)/2;
        buildSegmentTree(2*i + 1, l, mid, segmentTree, arr);
        buildSegmentTree(2*i + 2, mid + 1, r, segmentTree, arr);

        segmentTree[i] = min(segmentTree[2*i + 1], segmentTree[2*i + 2]);
    }

    int *construct(int arr[], int n) {
        int *segmentTree = new int[4*n];
        buildSegmentTree(0, 0, n - 1, segmentTree, arr);
        return segmentTree;
    }

    int Query(int start, int end, int i, int l, int r, int segmentTree[]) {
        if(l > end || r < start)
            return INT_MAX;

        if(l >= start && r <= end)
            return segmentTree[i];
        
        int mid = l + (r - l)/2;
        return min(Query(start, end, 2*i + 1, l, mid, segmentTree), Query(start, end, 2*i + 2, mid + 1, r, segmentTree));
    }

    int RangeMinimumQuery(int st[], int n, int a, int b) {
        return Query(a, b, 0, 0, n - 1, st);
    }
};

int main() {
    Solution sol;

    int n = 5;
    int arr[] = {5, 2, 7, 1, 9};

    // Build the segment tree
    int* st = sol.construct(arr, n);

    // Query minimum in range [1, 3]
    int ans = sol.RangeMinimumQuery(st, n, 1, 3);

    cout << "Minimum: " << ans << endl;

    delete[] st;

    return 0;
}