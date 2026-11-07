#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

int main() {
    int N;
    cin >> N;
    vector<int> a(N);
    rep(i, N) cin >> a[i];

    stack<pair<int, int>> sp;

    int ans = 0;
    rep(i, N) {
        if (sp.empty()) {
            sp.push(make_pair(a[i], 1));
            ans++;
        } else {
            auto p = sp.top();
            if (p.first == a[i]) {
                sp.pop();
                if (p.first == p.second + 1) {
                    ans -= p.second;
                } else {
                    sp.push(make_pair(p.first, p.second + 1));
                    ans++;
                }
            } else {
                sp.push(make_pair(a[i], 1));
                ans++;
            }
        }
        cout << ans << endl;
    }
}
