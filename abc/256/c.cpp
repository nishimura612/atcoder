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
    int h1, h2, h3, w1, w2, w3;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;
    int ans = 0;
    for (int i = 1; i <= 30; i++) {
        for (int j = 1; j <= 30; j++) {
            for (int k = 1; k <= 30; k++) {
                for (int l = 1; l <= 30; l++) {
                    int num1 = h1 - i - j;
                    int num2 = h2 - k - l;
                    int num3 = w1 - i - k;
                    int num4 = w2 - j - l;
                    int num5 = w3 - num1 - num2;
                    if (num1 > 0 && num2 > 0 && num3 > 0 && num4 > 0 &&
                        num5 > 0) {
                        if (num3 + num4 + num5 == h3) {
                            ans++;
                        }
                    }
                }
            }
        }
    }
    cout << ans << endl;
}
