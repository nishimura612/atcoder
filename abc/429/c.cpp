#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, t;
    cin >> n;
    vector<ll> cnt(2e5);
    for (int i = 0; i < n; i++) {
        cin >> t;
        cnt[t-1]++;
    }
    ll ans = 0;
    for (int i = 0; i < n; i++) {
        ans += cnt[i] * (cnt[i] - 1) * (n - cnt[i]) / 2;
    }
    cout << ans << endl;
}
