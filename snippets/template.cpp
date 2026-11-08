#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n) - 1; i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e) - 1; i >= (int)(s); i--)
#define ALL(v) (v).begin(), (v).end()
#define RALL(v) (v).rbegin(), (v).rend()  // sort(RALL(v)) で降順
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl

using ll = long long;
using ull = unsigned long long;
using P = pair<int, int>;
using PLL = pair<ll, ll>;
using mint = modint998244353;  // 問題によって modint1000000007

const int INF = 1001001001;
const ll LINF = 1001001001001001001LL;
const ll MOD = 998244353;  // 問題によって 1000000007

// グリッドの 4 方向（右, 下, 左, 上）
const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};
// 8 方向（斜めを含む）
const int dy8[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dx8[8] = {1, 1, 0, -1, -1, -1, 0, 1};

// a より b が小さければ a を更新して true を返す（ans = min(ans, x) の代わり）
template <class T>
bool chmin(T& a, const T& b) {
    if (b < a) {
        a = b;
        return true;
    }
    return false;
}
template <class T>
bool chmax(T& a, const T& b) {
    if (a < b) {
        a = b;
        return true;
    }
    return false;
}

int main() {
    // 入出力を速くする（基本的に付けたままにする）
    //   sync_with_stdio(false): C の stdio との同期をやめる。以降 printf / scanf と混ぜない
    //   cin.tie(nullptr): cin で読むたびに cout を flush するのをやめる
    // インタラクティブ問題では cin.tie(nullptr) の行を消し、出力のたびに endl（または flush）を付ける
    // 改行は endl ではなく '\n' を使う（endl は毎回 flush するので遅い）
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 小数を出力する問題で使う
    // cout << fixed << setprecision(15);

    int N;
    cin >> N;
    vector<int> A(N);
    rep(i, N) cin >> A[i];

    cout << N << endl;
}
