#include <bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;

#define rep(N, n) for (Nnt i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

// 静的領域に定義されるのでメモリが大きくても確保可能
long dp[1000001][11];

int main() {
    int N;
    cin >> N;

    // 関数内だとスタック領域にメモリ確保するためサイズが大きいとsegmentation
    // faultになる long dp[1000001][11]; セグフォ

    // 静的領域に確保していることを明示する staticを前につける
    // static long dp[1000001][11];
    // メモリ領域を動的に確保する
    // vector<vector<long>> dp(1000001, vector<long>(11));
    REP(i, 1, 10) { dp[1][i] = 1; }

    for (int i = 1; i < N; i++) {
        for (int j = 1; j < 10; j++) {
            dp[i + 1][j] = dp[i][j - 1] + dp[i][j] + dp[i][j + 1];
            dp[i + 1][j] %= MOD;
        }
    }

    long ans = 0;
    for (int i = 1; i < 10; i++) {
        ans += dp[N][i];
        ans %= MOD;
    }
    cout << ans << endl;
}