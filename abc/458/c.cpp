#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    string S;
    cin >> S;
    ll l = S.size();
    ll ans = 0;
    for (ll i = 0; i < l; i++) {
        if (S[i] == 'C') {
            ans += min(i + 1, l - i);
        }
    }
    cout << ans << endl;
}
