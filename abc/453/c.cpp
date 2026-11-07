#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)

ll sign(ll x) {
    if (x > 0) {
        return 1;
    } else {
        return -1;
    }
}

int main() {
    int N;
    cin >> N;
    vector<ll> L(N);
    rep(i, N) {
        cin >> L[i];
        L[i] *= 2;
    }

    ll ans = 0;
    for (ll bit = 0; bit < (1LL << N); bit++) {
        ll pos = 1;
        ll current = 0;
        for (ll i = 0; i < N; i++) {
            ll pre_pos = pos;
            if (bit & (1 << i)) {
                pos += L[i];
            } else {
                pos -= L[i];
            }

            if (sign(pos) * sign(pre_pos) < 0) current++;
        }
        ans = max(ans, current);
    }
    cout << ans << endl;
}
