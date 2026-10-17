#ifndef PRINT_UTILS_H
#define PRINT_UTILS_H

#include <bits/stdc++.h>
using namespace std;

inline void printMatrix(const vector<string>& grid) {
    for (const string& row : grid) {
        cout << row << '\n';
    }
}

#endif