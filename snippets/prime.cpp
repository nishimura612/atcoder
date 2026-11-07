// 素数・約数
// (1) 素数判定      : O(√N)
// (2) エラトステネスの篩: N 以下の素数を全部求める。O(N log log N)
// (3) 約数列挙      : O(√N)
// (4) 素因数分解    : O(√N)
//
// 使った問題: ABC149 C Next Prime, ABC239 D Prime Sum Game
//
// 入力例:
//   36
// 出力例:
//   No
//   2 3 5 7 11 13 17 19 23 29 31
//   1 2 3 4 6 9 12 18 36
//   2^2 3^2
#include <bits/stdc++.h>
using namespace std;

// (1) 素数判定
bool is_prime(long long n) {
    if (n < 2) return false;
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

// (2) エラトステネスの篩: n 以下の素数の一覧
vector<int> make_primes(int n) {
    vector<bool> is_p(n + 1, true);
    is_p[0] = false;
    if (n >= 1) is_p[1] = false;
    for (int i = 2; (long long)i * i <= n; i++) {
        if (!is_p[i]) continue;
        for (int j = i * i; j <= n; j += i) is_p[j] = false;
    }
    vector<int> primes;
    for (int i = 2; i <= n; i++) {
        if (is_p[i]) primes.push_back(i);
    }
    return primes;
}

// (3) 約数列挙（昇順）
vector<long long> divisors(long long n) {
    vector<long long> res;
    for (long long i = 1; i * i <= n; i++) {
        if (n % i != 0) continue;
        res.push_back(i);
        if (i != n / i) res.push_back(n / i);
    }
    sort(res.begin(), res.end());
    return res;
}

// (4) 素因数分解: {素数, 指数} の一覧
vector<pair<long long, int>> factorize(long long n) {
    vector<pair<long long, int>> res;
    for (long long p = 2; p * p <= n; p++) {
        if (n % p != 0) continue;
        int e = 0;
        while (n % p == 0) n /= p, e++;
        res.push_back({p, e});
    }
    if (n != 1) res.push_back({n, 1});
    return res;
}

int main() {
    long long N;
    cin >> N;

    cout << (is_prime(N) ? "Yes" : "No") << endl;

    auto primes = make_primes(N);
    for (size_t i = 0; i < primes.size(); i++) cout << primes[i] << " \n"[i + 1 == primes.size()];

    auto divs = divisors(N);
    for (size_t i = 0; i < divs.size(); i++) cout << divs[i] << " \n"[i + 1 == divs.size()];

    auto fs = factorize(N);
    for (size_t i = 0; i < fs.size(); i++) cout << fs[i].first << "^" << fs[i].second << " \n"[i + 1 == fs.size()];
}

// 補足: 「X 以上の最小の素数」は篩 + lower_bound（ABC149 C）
//   *lower_bound(primes.begin(), primes.end(), X)
