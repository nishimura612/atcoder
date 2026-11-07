#include <bits/stdc++.h>
using namespace std;
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAB 500
#define W_MAB 500

int main() {
    string S;
    cin >> S;
    string T = "";
    for (int i = 0; i < 100000; i++) {
        T += "oxx";
    }

    for (int i = 0; i < 3 * 100000 - S.size(); i++) {
        bool flag = true;
        for (int j = 0; j < S.size(); j++) {
            if (T[i + j] != S[j]) {
                flag = false;
            }
        }
        if (flag) {
            Yes;
            return 0;
        }
    }
    No;
}