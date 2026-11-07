#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, l;
    cin >> n >> l;
    vector<int> d(n);
    for (int i = 0; i < n - 1; i++) cin >> d[i];
    if (l % 3 != 0) {
        cout << 0 << endl;
        return 0;
    }
    vector<ll> c(l);
    int idx = 0;
    for (int i = 0; i < n; i++) {
        if (i != 0) idx += d[i - 1];
        idx %= l;
        c[idx]++;
    }
    ll ans = 0;
    int e = floor(l / 3);
    for (int i = 0; i < e; i++) {
        ans += c[i] * c[i + e] * c[i + 2 * e];
    }
    cout << ans << endl;
}
