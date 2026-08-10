#include <iostream>
#include <vector>
#include <map>

using namespace std;
using ll = long long;

void solver() {
    int n;
    cin >> n;
    
    ll totalSum = 0;
    map<int, int> freq; // element, frequency
    int maxFreq = 0;
    int maxVal = 0;

    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        totalSum += x;
        freq[x]++;
        if(freq[x] > maxFreq) {
            maxFreq = freq[x];
            maxVal = x;
        }
    }
    
    // int others = n - maxFreq; // separators
    // Since shield activates after another duplicate
    int excessDuplicate = 2 * maxFreq - n - 2;
    ll lost_damage = 0;
    
    if(excessDuplicate > 0) {
        lost_damage = 1LL * excessDuplicate * maxVal;
    }
    
    cout << totalSum - lost_damage << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while(t--) {
        solver();
    }
    
    return 0;
}