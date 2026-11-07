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

// vector<vector<int>> X(N, vector<int>(D));

int main() {
    int A, B, W;
    cin >> A >> B >> W;

    // W *= 1000;
    // int l = INF, r = -INF;
    // for (int n = 1; n <= W; n++) {
    //     if (A * n <= W && W <= B * n) {
    //         l = min(l, n);
    //         r = max(r, n);
    //     }
    // }

    // if (l == INF) {
    //     cout << "UNSATISFIABLE" << endl;
    // } else {
    //     cout << l << " " << r << endl;
    // }

    int lower = ceil(1000.0 * W / B);
    int upper = floor(1000.0 * W / A);

    if (lower <= upper) {
        cout << lower << " " << upper << endl;
    } else {
        cout << "UNSATISFIABLE" << endl;
    }
}