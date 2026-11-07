#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define el '\n'

int main() {
    int n;
    cin >> n;
    string ans = "";
    ll sum = 0;
    for (int i = 0; i < n; i++) {
        string c;
        ll l;
        cin >> c >> l;
        sum += l;
        if (sum > 100) {
            cout << "Too Long" << el;
            return 0;
        }
        for (int i = 0; i < l; i++) {
            ans += c;
        }
    }
    cout << ans << el;
}
