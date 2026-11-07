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

#define H_MAB 500
#define W_MAB 500

int main() {
    long long A, B, K;
    cin >> A >> B >> K;

    if (K >= A) {
        K -= A;
        A = 0;
        if (K >= B) {
            B = 0;
        } else {
            B = B - K;
        }
    } else {
        A -= K;
    }
    cout << A << " " << B << endl;
}