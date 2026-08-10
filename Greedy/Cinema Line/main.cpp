#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n; // 1 ≤ n ≤ 10^5 
    cin>>n;
    
    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin>>nums[i];
    }

    int count25 = 0, count50 = 0;
    // We don't need to keep track of the number of 100 coins, since we never give them back
    int res = 1;
    for(int i = 0; i < n; i++) {
        // If we recieve a coin of 25, we can always accept it
        if(nums[i] == 25) {
            count25++;
        }
        // If we receive a coin of 50, we need to give back a coin of 25
        else if (nums[i] == 50) {
            if(count25 > 0) {
                count25--;
                count50++;
            }
            else {
                res = 0;
                break;
            }
        }
        else {
            // If we receive a coin of 100, we need to give back either a coin of 50 and a coin of 25 or three coins of 25
            if(count50 > 0 && count25 > 0) {
                count50--;
                count25--;
            }
            else if(count25 >= 3) {
                count25 -= 3;
            }
            else {
                res = 0;
                break;
            }
        }
    }
    cout<<(res?"YES":"NO")<<endl;
    return 0;
}