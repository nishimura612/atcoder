#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    string S;
    cin >> S;
    S.push_back(S[S.size() - 1]);
    // cout << S << endl;
    ll ans = 0;
    ll cnt = 0;
    for (int i = 0; i < (int)S.size() - 1; i++) {
        cnt++;
        if (S[i] == S[i + 1]) {
            // cout << S[i] << " " << S[i + 1] << endl;
            // cout << cnt << endl;
            ans += (cnt + 1) * cnt / 2;
            cnt = 0;
        }
    }
    cout << ans % 998244353 << endl;
}
