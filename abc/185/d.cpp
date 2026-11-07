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
    long long N, M;
    cin >> N >> M;
    vector<long long> A(M);
    rep(i, M) { cin >> A[i]; }
    sort(A.begin(), A.end());

    A.insert(A.begin(), 0);
    A.push_back(N + 1);

    vector<long long> v;
    long long k = N;
    rep(i, A.size() - 1) {
        long long len = A[i + 1] - A[i] - 1;
        if (len > 0) {
            v.push_back(len);
            k = min(k, len);
        }
    }

    long long ans = 0;
    for (auto len : v) {
        ans += (len + k - 1) / k;
    }
    cout << ans << endl;
}