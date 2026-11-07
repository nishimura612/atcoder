#include <bits/stdc++.h>
using namespace std;
#define ALL(v) (v).begin(), (v).end()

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

int main() {
    ll N, K, X;
    cin >> N >> K >> X;
    vector<ll> A(N);
    ll sum = 0;
    rep(i, N) {
        cin >> A[i];
        sum += A[i];
    }

    ll m = 0;
    rep(i, N) {
        m += A[i] / X;
        A[i] %= X;
    }
    m = min(m, K);
    K -= m;
    sum -= m * X;

    sort(ALL(A), greater<ll>());

    rep(i, N) {
        if (K == 0) break;
        K--;
        sum -= A[i];
    }
    cout << sum << endl;
}