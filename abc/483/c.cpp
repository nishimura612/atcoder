#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n) - 1; i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e) - 1; i >= (int)(s); i--)
#define ALL(v) (v).begin(), (v).end()
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl

using ll = long long;
using ull = unsigned long long;
using P = pair<int, int>;
using PLL = pair<ll, ll>;

const int INF = 1001001001;
const ll LINF = 1001001001001001001LL;
const ll MOD = 998244353;  // 問題によって 1000000007

// グリッドの 4 方向（右, 下, 左, 上）
const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

int main() {
    int N, M;
    cin >> N >> M;
    vector<int> A(M), B(M);
    vector<int> C(N);
    vector<vector<int>> next(N);
    rep(i, M) {
        cin >> A[i] >> B[i];
        C[A[i] - 1]++;
        next[A[i] - 1].push_back(B[i] - 1);
    }

    int max_i = 0;
    for (int i = 0; i < N; i++) {
        if (C[i] > C[max_i]) max_i = i;
    }

    int second_i = (max_i == 0) ? 1 : 0;
    for (int i = 0; i < N; i++) {
        if (max_i == i) continue;
        if (C[i] > C[second_i]) second_i = i;
    }

    // cout << max_i << endl;
    // cout << second_i << endl;

    for (int i = 0; i < N; i++) {
        
    }
}
