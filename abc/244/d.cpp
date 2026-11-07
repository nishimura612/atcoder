#include <bits/stdc++.h>
using namespace std;
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

int main() {
    char c1, c2, c3;
    char t1, t2, t3;

    cin >> c1 >> c2 >> c3;
    cin >> t1 >> t2 >> t3;

    string S, T;
    S.push_back(c1);
    S.push_back(c2);
    S.push_back(c3);

    T.push_back(t1);
    T.push_back(t2);
    T.push_back(t3);

    if (S == "RGB" || S == "BRG" || S == "GBR") {
        if (T == "RGB" || T == "BRG" || T == "GBR") {
            Yes;
        } else {
            No;
        }
    } else {
        if (T == "GRB" || T == "RBG" || T == "BGR") {
            Yes;
        } else {
            No;
        }
    }

    // cout << S << endl;
    // cout << T << endl;
}