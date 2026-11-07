#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define rep(i, n) for (int i = 0; i < (n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

const long long MOD = 1000000007;

int main() {
    int n, t, a;
    cin >> n >> t;
    vector<int> rows(n);
    vector<int> columns(n);
    vector<int> diagonals(2);
    rep(i, t) {
        cin >> a;
        --a;

        int x = a / n;
        int y = a % n;

        rows[x]++;
        if (rows[x] == n) {
            cout << i + 1 << endl;
            return 0;
        }

        columns[y]++;
        if (columns[y] == n) {
            cout << i + 1 << endl;
            return 0;
        }

        if (x == y) {
            diagonals[0]++;
            if (diagonals[0] == n) {
                cout << i + 1 << endl;
                return 0;
            }
        }

        if (x + y == n - 1) {
            diagonals[1]++;
            if (diagonals[1] == n) {
                cout << i + 1 << endl;
                return 0;
            }
        }
    }
    cout << -1 << endl;
}
