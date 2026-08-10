#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    void buildSegmentTree(int i, int l, int r, vector<int>& segmentTree, int arr[]) {
        if(l == r) {
            segmentTree[i] = arr[l];
            return;
        }
        int mid = l + (r - l)/2;
        buildSegmentTree(2*i + 1, l, mid, segmentTree, arr);
        buildSegmentTree(2*i + 2, mid + 1, r, segmentTree, arr);
        segmentTree[i] = segmentTree[i*2 + 1] + segmentTree[i*2 + 2];
    }

    int Query(int start, int end, int i, int l, int r, vector<int>& segmentTree) {
        if(l > end || r < start)
            return 0;
        if(l >= start && r <= end) {
            return segmentTree[i];
        }
        int mid = l + (r - l)/2;

        return Query(start, end, i*2 + 1, l, mid, segmentTree) + Query(start, end, i*2 + 2, mid + 1, r, segmentTree);

    }

    vector<int> querySum(int n, int arr[], int q, int queries[]) {
        vector<int> segmentTree(4*n);

        buildSegmentTree(0, 0, n - 1, segmentTree, arr);

        vector<int> result;

        for(int i = 0; i < 2*q; i += 2) {
            int start = queries[i] - 1;
            int end = queries[i + 1] - 1;

            result.push_back(Query(start, end, 0, 0, n - 1, segmentTree));
        }
        return result;
    }    
};

int main() {
    Solution sol;

    int n = 5;
    int arr[] = {1, 2, 3, 4, 5};

    int q = 3;
    int queries[] = {
        1, 3,
        2, 5,
        4, 5
    };

    vector<int> result = sol.querySum(n, arr, q, queries);

    for (int x : result) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}