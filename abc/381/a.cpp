#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    if (S.size() % 2 == 0) {
        cout << "No" << endl;
        return 0;
    }

    for (int i = 0; i < (S.size() + 1) / 2 - 1; i++) {
        if (S[i] != '1') {
            cout << "No" << endl;
            return 0;
        }
    }

    if (S[(S.size() + 1) / 2 - 1] != '/') {
        cout << "No" << endl;
        return 0;
    }

    for (int i = (S.size() + 1) / 2; i < S.size(); i++) {
        if (S[i] != '2') {
            cout << "No" << endl;
            return 0;
        }
    }

    cout << "Yes" << endl;
}
