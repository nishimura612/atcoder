#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int n, t;
    cin >> n >> t;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    ll ans = 0;
    ll next_open = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] >= next_open) {
            ans += a[i] - next_open;
            next_open = a[i] + 100;
        }
    }
    if (t > next_open) {
        ans += t - next_open;
    }
    cout << ans << endl;
}