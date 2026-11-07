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
    int a, b, c, d, e, f, x;
    cin >> a >> b >> c >> d >> e >> f >> x;

    int num1 = 0, num2 = 0, t1 = x, t2 = x;
    while (t1 > 0) {
        if (t1 >= a) {
            num1 += a * b;
            t1 -= a;
        } else {
            num1 += t1 * b;
            t1 = 0;
        }
        t1 -= c;
    }

    while (t2 > 0) {
        if (t2 >= d) {
            num2 += d * e;
            t2 -= d;
        } else {
            num2 += t2 * e;
            t2 = 0;
        }
        t2 -= f;
    }

    if (num1 == num2) {
        cout << "Draw" << endl;
    } else if (num1 > num2) {
        cout << "Takahashi" << endl;
    } else {
        cout << "Aoki" << endl;
    }
}
