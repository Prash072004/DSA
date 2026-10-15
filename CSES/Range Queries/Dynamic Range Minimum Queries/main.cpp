#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

class Solution {

    // Build Segment Tree for minimum
    void buildSegmentTree(int i, int l, int r,
                          int segmentTree[], int arr[]) {

        if (l == r) {
            segmentTree[i] = arr[l];
            return;
        }

        int mid = l + (r - l) / 2;

        buildSegmentTree(2 * i + 1, l, mid,
                         segmentTree, arr);

        buildSegmentTree(2 * i + 2, mid + 1, r,
                         segmentTree, arr);

        segmentTree[i] =
            min(segmentTree[2 * i + 1],
                segmentTree[2 * i + 2]);
    }


    // Type 1: Update arr[k] = u
    void Query1(int k, int u,
                int i, int l, int r,
                int segmentTree[]) {

        if (l == r) {
            segmentTree[i] = u;
            return;
        }

        int mid = l + (r - l) / 2;

        if (k <= mid) {
            Query1(k, u,
                   2 * i + 1, l, mid,
                   segmentTree);
        }
        else {
            Query1(k, u,
                   2 * i + 2, mid + 1, r,
                   segmentTree);
        }

        // Recalculate current node
        segmentTree[i] =
            min(segmentTree[2 * i + 1],
                segmentTree[2 * i + 2]);
    }


    // Type 2: Range minimum query
    int Query2(int start, int end,
               int i, int l, int r,
               int segmentTree[]) {

        // No overlap
        if (l > end || r < start)
            return INT_MAX;

        // Complete overlap
        if (l >= start && r <= end)
            return segmentTree[i];

        int mid = l + (r - l) / 2;

        return min(
            Query2(start, end,
                   2 * i + 1, l, mid,
                   segmentTree),

            Query2(start, end,
                   2 * i + 2, mid + 1, r,
                   segmentTree)
        );
    }


public:

    // Construct Segment Tree
    int* construct(int n, int arr[]) {

        int* segmentTree = new int[4 * n];

        buildSegmentTree(
            0, 0, n - 1,
            segmentTree, arr
        );

        return segmentTree;
    }


    // Process all queries
    vector<int> RangeMinimumQuery(
        int n,
        int arr[],
        int q,
        int queries[][3]
    ) {

        int* segmentTree = construct(n, arr);

        vector<int> result;

        for (int i = 0; i < q; i++) {

            // Type 1: update
            if (queries[i][0] == 1) {

                int k = queries[i][1] - 1;
                int u = queries[i][2];

                Query1(
                    k, u,
                    0, 0, n - 1,
                    segmentTree
                );
            }

            // Type 2: range minimum
            else {

                int start = queries[i][1] - 1;
                int end = queries[i][2] - 1;

                int ans = Query2(
                    start, end,
                    0, 0, n - 1,
                    segmentTree
                );

                result.push_back(ans);
            }
        }

        delete[] segmentTree;

        return result;
    }
};


int main() {

    int n, q;
    cin >> n >> q;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int queries[q][3];

    for (int i = 0; i < q; i++) {
        cin >> queries[i][0]
            >> queries[i][1]
            >> queries[i][2];
    }

    Solution sol;

    vector<int> result =
        sol.RangeMinimumQuery(
            n, arr, q, queries
        );

    for (int x : result) {
        cout << x << endl;
    }

    return 0;
}