#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define rep(i, n) for (int i = 0; i < (n); ++i)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); ++i)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; --i)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); --i)

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    sort(a.begin(), a.end());
    int right = n;
    ll cnt = 0, ans = 0;
    rep(left, n) {
        right = max(right, left + 1);
        while (left < right - 1 && a[left] + a[right - 1] >= 100000000) {
            --right;
        }
        cnt += n - right;
    }
    rep(i, n) ans += ll(a[i]) * (n - 1);
    ans -= cnt * 100000000;
    cout << ans << endl;
}
