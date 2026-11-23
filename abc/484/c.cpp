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
#define Yes cout << "Yes" << '\n'
#define No cout << "No" << '\n'
#define YES cout << "YES" << '\n'
#define NO cout << "NO" << '\n'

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
    // 入出力の高速化。インタラクティブ問題では cin.tie を消し、出力ごとに endl
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    vector<int> A(N), B(N);
    rep(i, N) cin >> A[i];
    rep(i, N) cin >> B[i];

    while (!A.empty() && A.back() == B.back()) {
        A.pop_back();
        B.pop_back();
    }

    ranges::reverse(A);
    ranges::reverse(B);
    while (!A.empty() && A.back() == B.back()) {
        A.pop_back();
        B.pop_back();
    }

    if (A.empty()) {
        Yes;
        return 0;
    }

    auto a_left_shift = A;
    ranges::rotate(a_left_shift, begin(a_left_shift) + 1);
    if (a_left_shift == B) {
        Yes;
        return 0;
    }

    auto a_right_shift = A;
    ranges::rotate(a_right_shift, end(a_right_shift) - 1);
    if (a_right_shift == B) {
        Yes;
        return 0;
    }

    No;
    return 0;
}
