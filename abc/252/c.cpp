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
    int N;
    cin >> N;
    vector<string> S(N);
    for (int i = 0; i < N; i++) cin >> S[i];

    vector<vector<int>> cnt(10, vector<int>(10, 0));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < 10; j++) {
            cnt[S[i][j] - '0'][j]++;
        }
    }

    int ans = 1000;
    for (int i = 0; i < 10; i++) {
        int mx = 0;
        for (int j = 0; j < 10; j++) {
            mx = max(mx, 10 * (cnt[i][j] - 1) + j);
        }
        ans = min(ans, mx);
    }
    cout << ans << endl;
}
