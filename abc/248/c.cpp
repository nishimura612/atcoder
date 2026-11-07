#include <bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;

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

int N, M, K;
int dp[51][2501];

int solve(int i, int sum) {
    if (dp[i][sum] != -1) {
        return dp[i][sum];
    }

    if (i == N) {
        return sum <= K;
    }

    int ans = 0;
    REP(k, 1, M + 1) {
        if (sum + k <= K) {
            ans += solve(i + 1, sum + k);
            ans %= MOD;
        }
    }

    return dp[i][sum] = ans;
}

int main() {
    cin >> N >> M >> K;
    memset(dp, -1, sizeof(dp));
    cout << solve(0, 0) << endl;

    // dp[0][0] = 1;
    // rep(i, N) {
    //     rep(j, K + 1) {
    //         REP(k, 1, M + 1) {
    //             if (j + k <= K) {
    //                 dp[i + 1][j + k] += dp[i][j];
    //                 dp[i + 1][j + k] %= MOD;
    //             }
    //         }
    //     }
    // }

    // ll ans = 0;
    // rep(i, K + 1) {
    //     ans += dp[N][i];
    //     ans %= MOD;
    // }
    // cout << ans << endl;
}