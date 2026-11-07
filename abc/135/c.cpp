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
    vector<int64_t> A(N + 1), B(N);
    // vector<vector<int>> f(N + 1, vector<int>(N));
    for (int i = 0; i < N + 1; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }

    int64_t ans = 0;
    int64_t res1 = 0;
    int64_t res2 = 0;
    for (int i = 0; i < N; i++) {
        if (i == 0) {
            res1 = min(A[i], B[i]);
        } else {
            res1 = min(A[i] - res2, B[i]);
        }
        res2 = min(A[i + 1], B[i] - res1);
        ans += res1 + res2;
    }
    cout << ans << endl;
}