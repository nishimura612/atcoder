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
    int H, W;
    cin >> H >> W;

    vector<string> S(H);
    rep(i, H) { cin >> S[i]; }

    int cnt = 0;
    rep(i, H - 1) {
        rep(j, W - 1) {
            if (S[i][j] == '.' && S[i][j + 1] == '.' && S[i + 1][j] == '.' &&
                S[i + 1][j + 1] == '#') {
                cnt++;
            } else if (S[i][j] == '.' && S[i][j + 1] == '.' &&
                       S[i + 1][j] == '#' && S[i + 1][j + 1] == '.') {
                cnt++;
            } else if (S[i][j] == '.' && S[i][j + 1] == '#' &&
                       S[i + 1][j] == '.' && S[i + 1][j + 1] == '.') {
                cnt++;
            } else if (S[i][j] == '#' && S[i][j + 1] == '.' &&
                       S[i + 1][j] == '.' && S[i + 1][j + 1] == '.') {
                cnt++;
            }

            if (S[i][j] == '.' && S[i][j + 1] == '#' && S[i + 1][j] == '#' &&
                S[i + 1][j + 1] == '#') {
                cnt++;
            } else if (S[i][j] == '#' && S[i][j + 1] == '.' &&
                       S[i + 1][j] == '#' && S[i + 1][j + 1] == '#') {
                cnt++;
            } else if (S[i][j] == '#' && S[i][j + 1] == '#' &&
                       S[i + 1][j] == '.' && S[i + 1][j + 1] == '#') {
                cnt++;
            } else if (S[i][j] == '#' && S[i][j + 1] == '#' &&
                       S[i + 1][j] == '#' && S[i + 1][j + 1] == '.') {
                cnt++;
            }
        }
        // cout << endl;
    }
    cout << cnt << endl;
}