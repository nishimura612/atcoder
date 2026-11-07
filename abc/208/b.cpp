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
    int p;
    cin >> p;

    int s = 1;
    vector<int> v(10);
    for (int i = 1; i < 11; i++) {
        s *= i;
        v[i - 1] = s;
    }
    reverse(v.begin(), v.end());

    int cnt = 0;
    for (int i = 0; i < 10; i++) {
        if (p >= v[i]) {
            cnt += p / v[i];
            p %= v[i];
        }
    }

    cout << cnt << endl;
}