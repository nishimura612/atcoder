#include <bits/stdc++.h>
using namespace std;

int main() {
    map<int, int> m, m2;
    for (int i = 0; i < 4; i++) {
        int c;
        cin >> c;
        m[c]++;
    }

    for (auto v : m) {
        m2[v.second]++;
    }

    if (m2[1] == 1 && m2[3] == 1) {
        cout << "Yes" << endl;
    } else if (m2[2] == 2) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
}
