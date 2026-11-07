#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        int n, w;
        cin >> n >> w;
        vector<int> c(n);
        for (int i = 0; i < n; i++) cin >> c[i];

        vector<ll> sc(2 * w, 0);
        for (int i = 0; i < n; i++) sc[i % (2 * w)] += c[i];

        ll sum = 0;
        for (int i = 0; i < w; i++) sum += sc[i];
        ll ans = sum;
        for (int l = 0; l < 2 * w; l++) {
            sum -= sc[l];
            sum += sc[(l + w) % (2 * w)];
            ans = min(ans, sum);
        }
        cout << ans << endl;
    }
}
