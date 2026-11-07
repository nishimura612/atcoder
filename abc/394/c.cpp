#include <bits/stdc++.h>

using namespace std;

int main() {
    string S;
    cin >> S;
    for (int i = 0; i < S.size() - 1; i++) {
        if (S[i] == 'W' && S[i + 1] == 'A') {
            int wi = i;
            while (wi >= 0 && S[wi - 1] == 'W') {
                S[wi] = 'C';
                wi--;
            }

            S[wi] = 'A';
            S[i + 1] = 'C';
        }
    }
    cout << S << endl;
}
