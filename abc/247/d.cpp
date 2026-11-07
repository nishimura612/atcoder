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
    int Q;
    cin >> Q;

    deque<pair<int, int>> deq;
    rep(i, Q) {
        int n;
        cin >> n;

        if (n == 1) {
            int x, c;
            cin >> x >> c;

            deq.push_back(make_pair(x, c));
        } else {
            int c;
            cin >> c;

            ll ans = 0;
            while (c > 0) {
                if (deq.empty()) break;

                pair<int, int> p = deq.front();
                deq.pop_front();

                ll cnt = 0;
                if (p.second > c) {
                    cnt = c;
                    p.second -= c;
                    deq.push_front(make_pair(p.first, p.second));
                    c = 0;
                } else {
                    cnt = p.second;
                    c -= p.second;
                }
                ans += p.first * cnt;
            }
            cout << ans << endl;
        }
    }
}