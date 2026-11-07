#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll R;
bool in(ll x, ll y) {
    return (2 * x + 1) * (2 * x + 1) + (2 * y + 1) * (2 * y + 1) <= 4 * R * R;
}

int main() {
    cin >> R;
    ll ans = 4 * (R - 1) + 1;
    ll cnt = 0;
    ll y = R - 1;
    for (ll x = 1; in(x, 1); x++) {
        while (!in(x, y)) y--;
        cnt += y;
    }
    ans += 4 * cnt;
    cout << ans << endl;
}
