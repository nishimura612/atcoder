#include <bits/stdc++.h>
using namespace std;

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
    int x[3], y[3];
    rep(i, 3) cin >> x[i] >> y[i];

    if (x[0] == x[1]) {
        cout << x[2];
    } else if (x[0] == x[2]) {
        cout << x[1];
    } else {
        cout << x[0];
    }

    cout << " ";

    if (y[0] == y[1]) {
        cout << y[2];
    } else if (y[0] == y[2]) {
        cout << y[1];
    } else {
        cout << y[0];
    }
    cout << endl;
}
