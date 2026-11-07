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
    int N, W;
    cin >> N >> W;
    vector<int> A(N);
    for (auto& x : A) cin >> x;

    vector<int> flag(W + 1);

    rep(i, N) {
        int s = A[i];
        if (s <= W) flag[s] = 1;
    }

    rep(i, N) {
        REP(j, i + 1, N) {
            int s = A[i] + A[j];
            if (s <= W) flag[s] = 1;
        }
    }

    rep(i, N) {
        REP(j, i + 1, N) {
            REP(k, j + 1, N) {
                int s = A[i] + A[j] + A[k];
                if (s <= W) flag[s] = 1;
            }
        }
    }

    int ans = 0;
    REP(i, 1, W + 1) ans += flag[i];
    cout << ans << endl;
}