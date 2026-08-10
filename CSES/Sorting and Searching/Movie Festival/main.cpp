#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool comp(vector<int>& val1, vector<int>& val2) {
    return val1[1] < val2[1];
}

int main() {
    int n; // 1 <= n <= 10^5
    cin>>n;
    vector<vector<int>> moviesTimings(n, vector<int>(2, 0));
    int a, b;
    for(int i = 0; i < n; i++) {
        cin>>a>>b;
        moviesTimings[i][0] = a;
        moviesTimings[i][1] = b;
    }
    sort(moviesTimings.begin(), moviesTimings.end(), comp);
    int watchedEntirely = 1;
    int lastShowEndedAt = moviesTimings[0][1];
    for(int i = 1; i < n; i++) {
        if(lastShowEndedAt <= moviesTimings[i][0]) {
            watchedEntirely++;
            lastShowEndedAt = moviesTimings[i][1];
        }
        else if(lastShowEndedAt > moviesTimings[i][0]) continue;
    }
    cout<<watchedEntirely<<endl;;
}