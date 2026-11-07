// AtCoder Library: modint
// 「答えを 998244353 で割った余りを出力」系で、% MOD を書かずに普通の数のように計算できる。
// 自作版の繰り返し二乗法・逆元は mod.cpp。
//
//   using mint = modint998244353;   // MOD が 1000000007 なら modint1000000007
//   mint x = 5;  x += 3;  x *= 2;   // 足し算・引き算・掛け算はそのまま書く
//   x / y                           // 割り算も OK（y の逆元を掛ける。y が MOD の倍数だとダメ）
//   x.pow(n)                        // x の n 乗 O(log n)
//   x.inv()                         // 逆元
//   x.val()                         // 出力するときは val() で整数に戻す
//   cout << x.val()                 // ※ cout << x はコンパイルエラー
//
// 例: nCk mod 998244353（階乗と逆元の前計算で O(N) 前処理、1 回 O(1)）
//   入力 N K、出力 nCk / 2^N / N! / N の逆元
// 入力例:
//   10 3
// 出力例:
//   120
//   1024
//   3628800
//   299473306
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;
using mint = modint998244353;

// 階乗とその逆元を前計算して nCk を O(1) で返す
struct Combination {
    vector<mint> fact, inv_fact;
    Combination(int n) : fact(n + 1), inv_fact(n + 1) {
        fact[0] = 1;
        for (int i = 1; i <= n; i++) fact[i] = fact[i - 1] * i;
        inv_fact[n] = fact[n].inv();
        for (int i = n; i > 0; i--) inv_fact[i - 1] = inv_fact[i] * i;
    }
    mint C(int n, int k) const {
        if (k < 0 || k > n) return 0;
        return fact[n] * inv_fact[k] * inv_fact[n - k];
    }
};

int main() {
    int N, K;
    cin >> N >> K;

    Combination comb(N);
    cout << comb.C(N, K).val() << '\n';

    cout << mint(2).pow(N).val() << '\n';
    cout << comb.fact[N].val() << '\n';
    cout << mint(N).inv().val() << '\n';  // N * (この値) ≡ 1 (mod 998244353)
}
