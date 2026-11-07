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
    int K;
    cin >> K;
    vector<int> a(K);
    a[0] = 7 % K;
    for (int i = 1; i < K; i++) {
        a[i] = (10 * a[i - 1] + 7) % K;
    }

    int cnt = 0;
    for (int i = 0; i < K; i++) {
        cnt++;
        if (a[i] == 0) {
            cout << cnt << endl;
            return 0;
        }
    }
    cout << -1 << endl;
}