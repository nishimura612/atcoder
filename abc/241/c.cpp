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
    int N;
    cin >> N;

    vector<string> S(N);
    bool ans = false;
    int cnt = 0;
    rep(i, N) cin >> S[i];

    rep(i, N) {
        rep(j, N) {
            if (i + 5 < N) {
                cnt = 0;
                rep(k, 6) {
                    if (S[i + k][j] == '#') cnt++;
                    if (cnt >= 4) ans = true;
                }
            }
            if (j + 5 < N) {
                cnt = 0;
                rep(k, 6) {
                    if (S[i][j + k] == '#') cnt++;
                    if (cnt >= 4) ans = true;
                }
            }
            if (i + 5 < N && j + 5 < N) {
                cnt = 0;
                rep(k, 6) {
                    if (S[i + k][j + k] == '#') cnt++;
                    if (cnt >= 4) ans = true;
                }
            }
            if (i + 5 < N && j - 5 >= 0) {
                cnt = 0;
                rep(k, 6) {
                    if (S[i + k][j - k] == '#') cnt++;
                    if (cnt >= 4) ans = true;
                }
            }
        }
    }

    if (ans) {
        Yes;
    } else {
        No;
    }
}