#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define rep(i, n) for (int i = 0; i < (n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> c(n);
    rep(i, n) cin >> c[i];
    map<int, int> m;
    rep(i, k) m[c[i]]++;

    int ans = m.size();
    for (int i = 0; i < n - k; i++) {
        m[c[i]]--;
        m[c[i+k]]++;
        if(m[c[i]] == 0) m.erase(c[i]);
        ans = max(ans, (int)m.size());
    }

    cout << ans << endl;
}
