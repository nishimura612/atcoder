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

typedef pair<ll, ll> PLL;

int main() {
    int N;
    cin >> N;
    vector<int> A(N), B(N), C(N);
    rep(i, N) {
        cin >> A[i];
        --A[i];
    }
    rep(i, N) {
        cin >> B[i];
        --B[i];
    }
    rep(i, N) {
        cin >> C[i];
        --C[i];
    }
    vector<ll> count(N);
    rep(i, N) { count[B[C[i]]] += 1; }
    ll ans = 0;
    rep(i, N) { ans += count[A[i]]; }
    cout << ans << endl;
}