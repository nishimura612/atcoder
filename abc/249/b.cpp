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

    bool flag1 = false, flag2 = false, flag3 = true;
    map<char, int> m;
    rep(i, S.size()) {
        if ('a' <= S[i] && S[i] <= 'z') {
            flag1 = true;
        }
        if ('A' <= S[i] && S[i] <= 'Z') {
            flag2 = true;
        }
        m[S[i]]++;
        if (m[S[i]] == 2) {
            flag3 = false;
        }
    }

    if (flag1 && flag2 && flag3) {
        Yes;
    } else {
        No;
    }
}