#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> A(5);
    for (int i = 0; i < 5; i++) {
        cin >> A[i];
    }
    vector<vector<int>> orders = {
        {2, 1, 3, 4, 5},
        {1, 3, 2, 4, 5},
        {1, 2, 4, 3, 5},
        {1, 2, 3, 5, 4},
    };
    for (int i = 0; i < 4; i++) {
        if (A == orders[i]) {
            cout << "Yes" << endl;
            return 0;
        }
    }
    cout << "No" << endl;
}
