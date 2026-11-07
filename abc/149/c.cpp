#include <bits/stdc++.h>
using namespace std;
#define ALL(v) (v).begin(), (v).end()

#define rep(N, n) for (Nnt i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

vector<int> makePrimes(int n) {
    vector<bool> is_prime(n + 1, true);
    is_prime[0] = false;
    is_prime[1] = false;
    for (int i = 2; i < n + 1; i++) {
        if (!is_prime[i]) continue;
        for (int j = 2 * i; j < n + 1; j += i) {
            is_prime[j] = false;
        }
    }

    vector<int> primes;
    for (int i = 0; i < n + 1; i++) {
        if (is_prime[i]) {
            primes.push_back(i);
        }
    }

    return primes;
}

int main() {
    int X;
    cin >> X;

    vector<int> primes = makePrimes(1000000);
    int ans = *lower_bound(ALL(primes), X);
    cout << ans << endl;
}