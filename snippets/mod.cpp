// mod の計算
// (1) 繰り返し二乗法  : x^n mod m を O(log n)
// (2) 逆元           : a^{-1} mod m（拡張ユークリッドの互除法、m と a が互いに素なら OK）
// (3) 二項係数 nCk   : 階乗と逆元の前計算で O(1)。n ≤ 10^6 くらいまで
// (4) パスカルの三角形 : n ≤ 5000 くらいまでなら mod が素数でなくても使える
//
// 使った問題: ABC129 C, ABC209 C Not Equal, ABC242 C, ABC185 C Duodecim Ferra（nCk）
//
// 入力例:
//   10 3
// 出力例:
//   1024
//   120
//   120
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 1000000007;  // 問題によって 998244353

// (1) 繰り返し二乗法
ll modpow(ll x, ll n, ll m = MOD) {
    ll res = 1;
    x %= m;
    while (n > 0) {
        if (n & 1) res = res * x % m;
        x = x * x % m;
        n >>= 1;
    }
    return res;
}

// (2) 逆元（拡張ユークリッド）
ll modinv(ll a, ll m = MOD) {
    ll b = m, u = 1, v = 0;
    while (b) {
        ll t = a / b;
        a -= t * b, swap(a, b);
        u -= t * v, swap(u, v);
    }
    u %= m;
    if (u < 0) u += m;
    return u;
}

// (3) 階乗と逆元の前計算による nCk
const int MAX = 1000001;
vector<ll> fact(MAX), inv_fact(MAX);
void init_comb() {
    fact[0] = 1;
    for (int i = 1; i < MAX; i++) fact[i] = fact[i - 1] * i % MOD;
    inv_fact[MAX - 1] = modpow(fact[MAX - 1], MOD - 2);  // フェルマーの小定理（MOD が素数のとき）
    for (int i = MAX - 1; i > 0; i--) inv_fact[i - 1] = inv_fact[i] * i % MOD;
}
ll nCk(int n, int k) {
    if (k < 0 || n < k) return 0;
    return fact[n] * inv_fact[k] % MOD * inv_fact[n - k] % MOD;
}

// (4) パスカルの三角形
const int PN = 101;
ll pascal[PN][PN];
void init_pascal() {
    for (int i = 0; i < PN; i++) {
        pascal[i][0] = 1;
        for (int j = 1; j <= i; j++) pascal[i][j] = (pascal[i - 1][j - 1] + pascal[i - 1][j]) % MOD;
    }
}

int main() {
    int n, k;
    cin >> n >> k;
    init_comb();
    init_pascal();
    cout << modpow(2, n) << endl;
    cout << nCk(n, k) << endl;
    cout << pascal[n][k] << endl;
}

// 補足
// - mod を取らない nCk は「掛けて割る」を交互にするとオーバーフローしにくい（ABC185 C）
//     ll res = 1; for (int i = 1; i <= k; i++) { res *= (n - i + 1); res /= i; }
// - 引き算の後は負になりうるので (a - b + MOD) % MOD とする
// - AtCoder Library があれば atcoder::modint998244353 が便利
