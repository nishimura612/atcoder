#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, k;
    cin >> n >> k;
    map<int, int> m;
    int vmax = 0;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        m[a]++;
        vmax = max(vmax, m[a]);
    }
    int ans = 0;
    for (auto [key, value] : m) {
        if (vmax == value || vmax - 1 == value) ans++;
    }
    // cout << vmax << endl;
    cout << ans << endl;
}
