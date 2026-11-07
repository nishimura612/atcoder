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

#define H_MAX 500
#define W_MAX 500

int main() {
    int N;
    cin >> N;
    string S;
    cin >> S;
    vector<pair<int, char>> vp;
    int ans = 0;
    rep(i, N) {
        int w;
        cin >> w;
        vp.push_back({w, S[i]});
        if (S[i] == '1') ans++;
    }
    sort(vp.begin(), vp.end());

    int x = ans;
    rep(i, N) {
        if (vp[i].second == '1')
            x--;
        else
            x++;
        if (i < (N - 1)) {
            if (vp[i].first != vp[i + 1].first) ans = max(ans, x);
        } else {
            ans = max(ans, x);
        }
    }
    cout << ans << endl;
}
