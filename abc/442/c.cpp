#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> vv(n);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        a--;
        b--;
        vv[a].push_back(b);
        vv[b].push_back(a);
    }
    for (int i = 0; i < n; i++) {
        if (i) cout << " ";
        ll s = n - vv[i].size() - 1;
        cout << s * (s - 1) * (s - 2) / 6;
    }
    cout << endl;
}