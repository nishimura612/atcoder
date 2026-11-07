#include <bits/stdc++.h>

#include <atcoder/all>
using namespace std;
using namespace atcoder;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

int main() {
    int N, M, T;
    cin >> N >> M >> T;
    vector<int> A(M + 5), B(M + 5);
    rep(i, M) { cin >> A[i] >> B[i]; }

    int battery = N;
    rep(i, M) {
        if (i == 0) {
            battery -= A[i];
        } else {
            battery -= A[i] - B[i - 1];
        }

        if (battery <= 0) {
            No;
            return 0;
        }

        battery += B[i] - A[i];
        if (battery > N) {
            battery = N;
        }
    }

    battery -= T - B[M - 1];
    if (battery > 0) {
        Yes;
    } else {
        No;
    }
}