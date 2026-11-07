// 数学の小道具
// gcd / lcm、切り上げ・四捨五入、負の数の切り捨て、平方数判定、桁和、包除原理
//
// 使った問題: ABC253 D FizzBuzz Sum Hard（包除原理 + lcm）, ABC226 D Teleportation（gcd で正規化）,
//             典型90 022 Cubic Cake（gcd）, ABC239 B Integer Division（負の切り捨て）,
//             ABC083 B Some Sums（桁和）, ABC254 D（平方数）
//
// 例: 1〜N のうち A の倍数でも B の倍数でもない数の和（ABC253 D）
// 入力例:
//   10 3 5
// 出力例:
//   22
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// C++17 以降は std::gcd / std::lcm がある。自前で書くなら:
ll my_gcd(ll a, ll b) { return b == 0 ? a : my_gcd(b, a % b); }
ll my_lcm(ll a, ll b) { return a / my_gcd(a, b) * b; }  // 先に割ってオーバーフローを防ぐ

// a / b の切り上げ（a, b > 0）
ll ceil_div(ll a, ll b) { return (a + b - 1) / b; }

// a / b の四捨五入（a, b > 0）
ll round_div(ll a, ll b) { return (a + b / 2) / b; }

// 負の数も含めて a / b を切り捨て（C++ の / は 0 方向に丸めるので負のときずれる）
ll floor_div(ll a, ll b) { return a / b - ((a % b != 0) && ((a < 0) != (b < 0))); }

// 平方数か
bool is_square(ll n) {
    if (n < 0) return false;
    ll r = sqrtl(n);
    while (r * r > n) r--;
    while ((r + 1) * (r + 1) <= n) r++;
    return r * r == n;
}

// 各桁の和
int digit_sum(ll n) {
    int s = 0;
    for (; n > 0; n /= 10) s += n % 10;
    return s;
}

// 1〜n のうち k の倍数の和 = k × (1 + 2 + ... + n/k)
ll sum_of_multiples(ll n, ll k) {
    ll m = n / k;
    return k * m * (m + 1) / 2;
}

int main() {
    ll N, A, B;
    cin >> N >> A >> B;
    // 包除原理: 全体 − A の倍数 − B の倍数 + (A と B 両方の倍数 = lcm の倍数)
    ll ans = sum_of_multiples(N, 1) - sum_of_multiples(N, A) - sum_of_multiples(N, B) +
             sum_of_multiples(N, my_lcm(A, B));
    cout << ans << endl;
}

// 補足
// - 方向ベクトル (dx, dy) は g = gcd(|dx|, |dy|) で割ると向きだけの形にそろう（ABC226 D）
// - 小数が入力されたら 10^k 倍して整数で扱う（ABC191 D）
// - 2 つの比の比較は割り算ではなく掛け算で: a/b == c/d → a*d == b*c（ABC390 B）
