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
    int N, v, digit, ans;
    cin >> N;

    ans = 0;
    for (int i = 1; i <= N; i++) {
        v = i;
        digit = 0;
        while (v > 0) {
            v /= 10;
            digit++;
        }
        if (digit % 2 == 1) {
            ans++;
        }
    }
    cout << ans << endl;
}