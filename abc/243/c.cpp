#include <bits/stdc++.h>
using namespace std;
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl

#define rep(N, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500
const int INF = 1001001001;

int main() {
    int N, X, Y;
    cin >> N;
    map<int, vector<pair<int, int>>> m;
    rep(i, N) {
        cin >> X >> Y;
        m[Y].emplace_back(X, i);
    }
    string S;
    cin >> S;

    for (auto [y, v] : m) {
        if (v.size() <= 1) continue;

        // l: 右を向いている一番左にいる人
        // r: 左を向いている一番右にいる人
        int l = INF, r = -1;
        for (auto [x, i] : v) {
            if (S[i] == 'R') l = min(l, x);
            if (S[i] == 'L') r = max(r, x);
        }
        if (l < r) {
            Yes;
            return 0;
        }
    }
    No;
    return 0;
}