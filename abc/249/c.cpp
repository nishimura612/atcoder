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
    int N, K;
    cin >> N >> K;
    vector<string> S(N);
    rep(i, N) cin >> S[i];

    int ans = 0;
    for (int bit = 0; bit < (1 << N); bit++) {
        vector<int> sum(26);
        for (int i = 0; i < N; i++) {
            if (bit & (1 << i)) {
                for (int j = 0; j < S[i].size(); j++) {
                    sum[S[i][j] - 'a']++;
                }
                // cout << i;
            }
        }
        // cout << endl;
        int now = 0;
        for (int i = 0; i < 26; i++) {
            if (sum[i] == K) {
                now++;
            }
        }
        ans = max(ans, now);
    }

    cout << ans << endl;
}