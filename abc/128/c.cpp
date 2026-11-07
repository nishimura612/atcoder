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
    int A, B, C, K;
    cin >> A >> B >> C >> K;
    int ans;
    if (A < B) {
        if (B < C) {
            ans = A + B + (C * pow(2, K));
        } else {
            ans = A + (B * pow(2, K)) + C;
        }
    } else {
        if (A < C) {
            ans = A + B + (C * pow(2, K));
        } else {
            ans = (A * pow(2, K)) + B + C;
        }
    }
    cout << ans << endl;
}
