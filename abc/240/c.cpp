#include <bits/stdc++.h>
using namespace std;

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
    int N, X;
    cin >> N >> X;
    vector<int> a(N), b(N);
    rep(i, N) { cin >> a[i] >> b[i]; }
    bool dp[N + 1][X + 1] = {};

    dp[0][0] = true;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j <= X; j++) {
            if (dp[i][j]) {
                if (j + a[i] <= X) {
                    dp[i + 1][j + a[i]] = true;
                }
                if (j + b[i] <= X) {
                    dp[i + 1][j + b[i]] = true;
                }
            }
        }
    }

    cout << (dp[N][X] ? "Yes" : "No") << endl;
}
