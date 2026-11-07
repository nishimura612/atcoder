// コンテスト用の基本テンプレート
// 新しい問題を解くときはこのファイルをコピーして使う。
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
    int N;
    cin >> N;
    vector<int> A(N);
    rep(i, N) cin >> A[i];

    cout << N << endl;
}
