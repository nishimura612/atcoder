#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define rep(i, n) for (int i = 0; i < (n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

int main() {
    int n;
    cin >> n;
    vector<int> a(n + 1);
    vector<int> pos(n + 1);
    vector<pair<int, int>> ans;
    REP(i, 1, n + 1) {
        cin >> a[i];
        pos[a[i]] = i;
    }

    int cnt = 0;
    REP(i, 1, n) {
        if (i != pos[i]) {
            ans.push_back({i, pos[i]});
            cnt++;
            swap(pos[i], pos[a[i]]);
            swap(a[pos[i]], a[pos[a[i]]]);
        }
    }
    cout << cnt << endl;
    for (auto v : ans) {
        cout << v.first << " " << v.second << endl;
    }
}
