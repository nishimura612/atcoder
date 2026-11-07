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
    ll N, M;
    cin >> N >> M;
    map<ll, ll> m;

    rep(i, N) {
        ll a;
        cin >> a;
        m[a]++;
    }
    rep(i, M) {
        ll b, c;
        cin >> b >> c;
        m[c] += b;
    }

    ll ans = 0;
    ll cnt;
    for (auto i = m.rbegin(); i != m.rend(); ++i) {
        if (N == 0) break;
        cnt = min(i->second, N);
        N -= cnt;
        ans += i->first * cnt;
    }
    cout << ans << endl;
}