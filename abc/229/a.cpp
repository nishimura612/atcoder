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

#define H_MAX 500
#define W_MAX 500

int main() {
    string S1, S2;
    cin >> S1;
    cin >> S2;
    if (S1[0] == '#' && (S1[0] == S1[1] || S1[0] == S2[0]) ||
        S2[1] == '#' && (S2[0] == S2[1] || S1[0] == S2[0])) {
        Yes;
    } else {
        No;
    }
}
