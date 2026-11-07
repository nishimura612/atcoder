#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int h, w, n;
    cin >> h >> w >> n;
    vector X(h, vector<int>());
    vector Y(w, vector<int>());
    vector<bool> ux(h);
    vector<bool> uy(w);
    vector<bool> used(n);
    for (int i = 0; i < n; i++) {
        int xi, yi;
        cin >> xi >> yi;
        xi--;
        yi--;
        X[xi].push_back(i);
        Y[yi].push_back(i);
    }
    int q;
    cin >> q;
    while (q--) {
        int t;
        cin >> t;
        if (t == 1) {
            int x;
            cin >> x;
            x--;
            if (ux[x])
                cout << 0 << endl;
            else {
                int cnt = 0;
                for (auto v : X[x]) {
                    if (!used[v]) {
                        used[v] = true;
                        cnt++;
                    }
                }
                ux[x] = true;
                cout << cnt << endl;
            }
        } else {
            int y;
            cin >> y;
            y--;
            if (uy[y])
                cout << 0 << endl;
            else {
                int cnt = 0;
                for (auto v : Y[y]) {
                    if (!used[v]) {
                        used[v] = true;
                        cnt++;
                    }
                }
                uy[y] = true;
                cout << cnt << endl;
            }
        }
    }
}
