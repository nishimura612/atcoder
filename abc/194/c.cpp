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
    int64_t N, sum1 = 0, sum2 = 0;
    cin >> N;
    vector<int64_t> A(N), r(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
        sum1 += pow(A[i], 2);
    }

    r[0] = A[0];
    for (int i = 1; i < N; i++) {
        r[i] = r[i - 1] + A[i];
    }

    for (int i = 0; i < N - 1; i++) {
        sum2 += A[i] * (r[N - 1] - r[i]);
    }

    cout << (N - 1) * sum1 - 2 * sum2 << endl;
}