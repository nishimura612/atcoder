#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

int main() {
    int N, Q, A, L, R, X;
    cin >> N;
    vector<vector<int>> index(N + 1);
    rep(i, N) {
        cin >> A;
        index[A].push_back(i);
    }

    cin >> Q;
    rep(i, Q) {
        cin >> L >> R >> X;
        cout << lower_bound(index[X].begin(), index[X].end(), R) -
                    lower_bound(index[X].begin(), index[X].end(), L - 1)
             << endl;
    }
}