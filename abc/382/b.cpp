#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, D;
    cin >> N >> D;
    string S;
    cin >> S;

    for (int i = N - 1; i >= 0; i--) {
        if (S[i] == '@' && D > 0) {
            D--;
            S[i] = '.';
        }
    }

    for (int i = 0; i < N; i++) {
        cout << S[i];
    }
    cout << endl;
}
