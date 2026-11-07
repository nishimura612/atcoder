// AtCoder Library: 数学（convolution / pow_mod / inv_mod / crt / floor_sum）
// 自作版は mod.cpp と math.cpp。
//
//   convolution(a, b)      c[k] = Σ a[i] * b[k-i]（mod 998244353）O((N+M) log(N+M))
//                          多項式の掛け算。「和が k になる組み合わせの数」を全部の k について求めるときに使う
//   pow_mod(x, n, m)       x^n mod m
//   inv_mod(x, m)          x の逆元 mod m（x と m が互いに素なら m は素数でなくてよい）
//   crt(r, m)              x ≡ r[i] (mod m[i]) をすべて満たす x を {x, lcm} で返す（なければ {0, 0}）
//   floor_sum(n, m, a, b)  Σ_{i=0}^{n-1} floor((a*i + b) / m)
//
// 例: AtCoder Library Practice Contest F - Convolution
// 入力例:
//   4 5
//   1 2 3 4
//   5 6 7 8 9
// 出力例:
//   5 16 34 60 70 70 59 36
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

int main() {
    int N, M;
    cin >> N >> M;
    vector<long long> a(N), b(M);
    for (auto& x : a) cin >> x;
    for (auto& x : b) cin >> x;

    vector<long long> c = convolution(a, b);  // 長さ N + M - 1
    for (int i = 0; i < (int)c.size(); i++) cout << c[i] << (i + 1 < (int)c.size() ? ' ' : '\n');

    // そのほかの使い方
    // pow_mod(2, 10, 1000)                → 24
    // inv_mod(3, 7)                       → 5（3 * 5 = 15 ≡ 1 mod 7）
    // crt({2, 3}, {3, 5})                 → {8, 15}（8 ≡ 2 mod 3、8 ≡ 3 mod 5）
    // floor_sum(4, 10, 6, 3)              → 3（floor(3/10) + floor(9/10) + floor(15/10) + floor(21/10)）
}
