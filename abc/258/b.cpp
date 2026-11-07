#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[8] = {1, 1, 1, 0, -1, -1, -1, 0};
const int dx[8] = {1, 0, -1, -1, -1, 0, 1, 1};
constexpr int INF = 1000000000 + 8;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    rep(i, n) {
        string s;
        cin >> s;
        rep(j, n) { a[i][j] = s[j] - '0'; }
    }

    ll ans = 0;
    rep(i, n) {
        rep(j, n) {
            rep(k, 8) {
                ll now = 0;
                ll x = i, y = j;
                rep(l, n) {
                    now *= 10;
                    now += a[x][y];
                    x += dx[k];
                    y += dy[k];
                    x %= n;
                    x += n;
                    y %= n;
                    y += n;
                    x %= n;
                    y %= n;
                }
                ans = max(ans, now);
            }
        }
    }
    cout << ans << endl;
}
