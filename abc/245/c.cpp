#include <bits/stdc++.h>
using namespace std;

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
    int N, K;
    cin >> N >> K;
    vector<int> A(N), B(N);
    rep(i, N) cin >> A[i];
    rep(i, N) cin >> B[i];
    vector<bool> a(N), b(N);

    a[0] = b[0] = true;
    for (int i = 1; i < N; i++) {
        if (a[i - 1]) {
            if (abs(A[i - 1] - A[i]) <= K) a[i] = true;
            if (abs(A[i - 1] - B[i]) <= K) b[i] = true;
        }
        if (b[i - 1]) {
            if (abs(B[i - 1] - A[i]) <= K) a[i] = true;
            if (abs(B[i - 1] - B[i]) <= K) b[i] = true;
        }
    }

    if (a[N - 1] || b[N - 1]) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
}