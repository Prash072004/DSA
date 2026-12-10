#include <bits/stdc++.h>
using namespace std;

int main() {
    /* MINE
    int num1, num2, dig1, dig2, numres = 0, l = 0, r = -1;
    cin >> num1 >> num2;
    while(num1 > 0) {
        r++;
        dig1 = num1 % 10;
        dig2 = num2 % 10;
        num1 = num1/10;
        num2 = num2/10;
        numres = numres*10;
        if(dig1 != dig2) numres = numres + 1;
    }
    string s = to_string(numres);
    reverse(s.begin(), s.end());
    cout << stoi(s);
    */
   //  OPTIMAL
   string a, b;
   cin >> a >> b;
   for(int i = 0; i < a.size(); ++i) {
        cout << (a[i] != b[i]);
   }
   cout << "\n";
}