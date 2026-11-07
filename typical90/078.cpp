#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> G(n);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        a--;
        b--;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int cnt = 0;
        for (auto v : G[i]) {
            if (i > v) {
                cnt++;
            }
        }
        if (cnt == 1) ans++;
    }
    cout << ans << endl;
}
