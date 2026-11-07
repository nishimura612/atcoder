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
constexpr int INF = 1000000000 + 8;

int main() {
    int N, K;
    cin >> N >> K;
    int A[K];
    double X[N], Y[N];
    rep(i, K) {
        cin >> A[i];
        A[i]--;
    }
    rep(i, N) cin >> X[i] >> Y[i];

    double ans = 0;
    rep(i, N) {
        double tx = X[i], ty = Y[i];

        double vmin = INF;
        rep(j, K) {
            double x = X[A[j]], y = Y[A[j]];
            double dis = sqrt(pow(tx - x, 2.0) + pow(ty - y, 2.0));
            if (dis != INF) {
                vmin = min(vmin, dis);
            }
        }
        ans = max(ans, vmin);
    }
    printf("%.5lf\n", ans);
}
