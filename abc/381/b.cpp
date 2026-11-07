#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;
    map<char, int> m;

    if (S.size() % 2 != 0) {
        cout << "No" << endl;
        return 0;
    }

    for (int i = 0; i < S.size(); i += 2) {
        if (S[i] != S[i + 1]) {
            cout << "No" << endl;
            return 0;
        }

        m[S[i]] += 2;

        if (m[S[i]] > 2) {
            cout << "No" << endl;
            return 0;
        }
    }

    cout << "Yes" << endl;
}
