#include <bits/stdc++.h>
using namespace std;
const int INF = 1001001001;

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
    int N, M, L, R, lower = 0, upper = INF, ans = 0;
    cin >> N >> M;

    for (int i = 0; i < M; i++) {
        cin >> L >> R;
        lower = max(lower, L);
        upper = min(upper, R);
    }
    if (upper >= lower) {
        ans = upper - lower + 1;
    } else {
        ans = 0;
    }

    cout << ans << endl;
}