#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[8] = {1, 1, 1, 0, -1, -1, -1, 0};
const int dx[8] = {1, 0, -1, -1, -1, 0, 1, 1};
constexpr int INF = 1000000000 + 8;

int main() {
    long X, K;
    cin >> X >> K;
    for (int i = 0; i < K; i++) {
        long digit = pow(10, i);
        X /= digit;
        long digitValue = X % 10;
        // cout << "digit: " << digit << endl;
        // cout << "digitValue: " << digitValue << endl;
        if (digitValue <= 4) {
            X -= digitValue;
        } else {
            X += 10 - digitValue;
        }
        X *= digit;
        // cout << X << endl;
    }
    cout << X << endl;
}
