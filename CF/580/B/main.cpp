#include <bits/stdc++.h>
using namespace std;

long long KefaandCompany(int n, vector<pair<long long, long long>> friends, int d) {
    // If we sort friends by money, then for any window [left,right], the smallest money is at left and largest is at right
    sort(friends.begin(), friends.end());
    int left = 0;
    long long windowFriendship = 0, maxFriendship = 0;
    for(int right = 0; right < n; right++) {
        windowFriendship += friends[right].second;
        int windowMax = friends[right].first;
        int windowMin = friends[left].first;
        int diff = windowMax - windowMin;
        while(diff >= d) {
            windowFriendship -= friends[left].second;
            left++;
            windowMin = friends[left].first;
            diff = windowMax - windowMin;
        }
        if(diff <= d) maxFriendship = max(maxFriendship, windowFriendship);
    }
    return maxFriendship;
}

int main() {
    int n, d; // #friends, poor factor
    cin >> n >> d;
    vector<pair<long long, long long>> friends(n); // {money, friendship Score}
    for(int i = 0; i < n; i++) {
        cin >> friends[i].first >> friends[i].second;
    }
    long long result = KefaandCompany(n, friends, d);
    cout << result << "\n";
    return 0;
}