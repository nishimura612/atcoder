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
constexpr int INF = 1000000000 + 8;

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    rep(i, N) cin >> A[i];

    int ans = 0;
    vector<bool> field(4);
    for (auto x : A) {
        field[0] = true;
        vector<bool> nextField(4);
        rep(i, 4) {
            if (field[i]) {
                if (i + x >= 4) {
                    ans++;
                } else {
                    nextField[i + x] = true;
                }
            }
        }
        field = nextField;
    }
    cout << ans << endl;
}
