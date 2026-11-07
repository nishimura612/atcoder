#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

int main() {
    int N;
    cin >> N;

    typedef pair<int, int> P;
    vector<P> vp(N);
    set<P> s;

    for (int i = 0; i < N; i++) {
        int x, y;
        cin >> x >> y;
        vp[i] = make_pair(x, y);
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i == j) {
                continue;
            }

            int sx = vp[i].first - vp[j].first;
            int sy = vp[i].second - vp[j].second;
            int g = __gcd(sx, sy);
            s.insert(make_pair(sx / g, sy / g));
        }
    }

    cout << s.size() << endl;
}