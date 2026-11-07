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
    int N, M;
    cin >> N >> M;
    vector<int> A(N + 1);
    vector<int> B(M + 1);
    vector<int> C(N + M + 1);
    rep(i, N + 1) cin >> A[i];
    rep(i, N + M + 1) cin >> C[i];

    for (int i = M; i >= 0; i--) {
        B[i] = C[i + N] / A[N];
        for (int j = 0; j <= N; j++) {
            C[i + j] -= A[j] * B[i];
        }
    }

    rep(i, M + 1) {
        if (i) cout << " ";
        cout << B[i];
    }
    cout << endl;
}