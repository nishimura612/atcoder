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
    ll N, W;
    cin >> N >> W;

    typedef pair<ll, ll> P;

    vector<P> ab(N);

    rep(i, N) {
        ll a, b;
        cin >> a >> b;
        ab[i] = make_pair(a, b);
    }
    sort(ab.begin(), ab.end(), greater<P>());

    // cout << endl;
    ll ans = 0;
    for (P v : ab) {
        // cout << v.first << " " << v.second << endl;
        if (W != 0) {
            if (W >= v.second) {
                ans += v.first * v.second;
                W -= v.second;
            } else {
                ans += v.first * W;
                W = 0;
            }
        }
    }
    cout << ans << endl;
}