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
    int S;
    cin >> S;
    int a = S / 100;
    int b = S % 100;

    if (1 <= a && a <= 12 && 1 <= b && b <= 12) {
        cout << "AMBIGUOUS" << endl;
    } else if (1 <= a && a <= 12) {
        cout << "YYMM" << endl;
    } else if (1 <= b && b <= 12) {
        cout << "MMYY" << endl;
    } else {
        cout << "NA" << endl;
    }
}
