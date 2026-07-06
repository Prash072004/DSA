#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class Solution {
private:
    int solver(vector<int>& cuts, int i, int j) {
        if(i > j)
            return 0;
        
        int minCost = 1e9;
        for(int idx = i; idx <= j; idx++) {
            int cost = (cuts[j+1] - cuts[i-1]) + solver(cuts, i, idx - 1) + solver(cuts, idx + 1, j);
            minCost = min(minCost, cost);
        }
        return minCost;
    }
public:
    int minCost(int n, vector<int>& cuts) {
        int c = cuts.size();
        cuts.push_back(n);
        cuts.insert(cuts.begin(), 0);
        sort(cuts.begin(), cuts.end());
        return solver(cuts, 1, c);
    }
};

int main() {
    int n = 7;
    vector<int> cuts = {1, 3, 4, 5};
    Solution s;
    int res = s.minCost(n, cuts);
    cout<<res;
    return 0;
}