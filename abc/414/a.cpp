#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define el '\n'
#define Yes cout << "Yes" << el
#define No cout << "No" << el
#define YES cout << "YES" << el
#define NO cout << "NO" << el

int main() {
    int n, l, r;
    cin >> n >> l >> r;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;

        if (x <= l && r <= y) ans++;
    }
    cout << ans << el;
}
