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

const long long MOD = 1000000007;

int main() {
    int N, M;
    cin >> N >> M;
    vector<bool> ng(N + 1, 0);
    rep(i, M) {
        int a;
        cin >> a;
        ng[a] = true;
    }

    vector<ll> dp(N + 1, 0);
    dp[0] = 1;
    for (int i = 0; i <= N; i++) {
        if (!ng[i + 1]) {
            dp[i + 1] += dp[i];
            dp[i + 1] %= MOD;
        }
        if (!ng[i + 2]) {
            dp[i + 2] += dp[i];
            dp[i + 2] %= MOD;
        }
    } 

    cout << dp[N] << endl;
}