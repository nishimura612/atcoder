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
    double X, Y, R, p;
    cin >> X >> Y >> R;

    long start, end, top, bottom, num = 0;

    X *= 10000;
    Y *= 10000;
    R *= 10000;

    start = ceil(X - R);
    end = floor(X + R);

    for (int i = start; i <= end; i++) {
        if (i % 10000 == 0) {
            p = sqrt(pow(R, 2) - pow((X - (double)i), 2));
            top = floor(Y + p);
            bottom = ceil(Y - p);
            for (int j = bottom; j <= top; j++) {
                if (j % 10000 == 0) num++;
            }
        }
    }
    cout << num << endl;
}