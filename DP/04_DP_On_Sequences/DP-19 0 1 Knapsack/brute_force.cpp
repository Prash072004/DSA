#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution{
private:

    int solver(int idx, int max_weight, vector<int> &weights, vector<int> &values){
        if(idx == 0){
            if(weights[idx] <= max_weight)
                return (max_weight - weights[idx]);
            else
                return 0;
        }
        int notPick = 0 + solver(idx - 1, max_weight, weights, values);
        int pick = INT_MIN;
        if(weights[idx] <= max_weight)
            pick = values[idx] + solver(idx - 1, max_weight - weights[idx], weights, values);
        
        return max(pick, notPick);
    }
public:
    int knapsack(vector<int> weights, vector<int> values, int n, int maxWeight){
        return solver(n - 1, maxWeight, weights, values);
    }
};

int main() {
    int n = 3;
    vector<int> weights = {3, 2, 5};
    vector<int> values = {30, 40, 60};
    int maxWeight = 10;
    Solution s;
    int answer = s.knapsack(weights, values, n, maxWeight);
    cout<<answer<<endl;
    return 0;
}