#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int n, k;
    ll x;
    cin >> n >> k >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a.begin(), a.end(), greater<int>());
    int ans = 0;
    ll sum = 0;
    for (int i = 0; i < n; i++) {
        ans++;
        if (i < n - k) continue;
        sum += a[i];
        if (sum >= x) {
            cout << ans << endl;
            return 0;
        }
    }
    cout << -1 << endl;
}