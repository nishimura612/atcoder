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
    int64_t N, ans = 0;
    cin >> N;

    if (N >= 1000) {
        ans += N - 999;
    }

    if (N >= 1000000) {
        ans += N - 999999;
    }

    if (N >= 1000000000) {
        ans += N - 999999999;
    }

    if (N >= 1000000000000) {
        ans += N - 999999999999;
    }

    if (N >= 1000000000000000) {
        ans += N - 999999999999999;
    }

    cout << ans << endl;
}