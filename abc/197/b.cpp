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
    int H, W, X, Y;
    cin >> H >> W >> X >> Y;
    X--;
    Y--;
    vector<string> S(H);
    for (int i = 0; i < H; i++) {
        cin >> S[i];
    }

    int lowi = 0;
    for (int i = 0; i < Y; i++) {
        if (S[X][i] == '#') {
            lowi = max(lowi, i + 1);
        }
    }

    int uppi = W;
    for (int i = W - 1; i > Y; i--) {
        if (S[X][i] == '#') {
            uppi = min(uppi, i);
        }
    }

    int ans = uppi - lowi;

    lowi = 0;
    for (int i = 0; i < X; i++) {
        if (S[i][Y] == '#') {
            lowi = max(lowi, i + 1);
        }
    }

    uppi = H;
    for (int i = H - 1; i > X; i--) {
        if (S[i][Y] == '#') {
            uppi = min(uppi, i);
        }
    }

    ans += uppi - lowi - 1;

    cout << ans << endl;
}