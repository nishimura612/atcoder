#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

int main() {
    ll N, A, B;
    cin >> N >> A >> B;

    ll sum = N * (N + 1) / 2;
    ll sumA = (N / A) * (N / A + 1) / 2;
    ll sumB = (N / B) * (N / B + 1) / 2;
    ll lcm = A * B / __gcd(A, B);
    ll sumLcm = (N / lcm) * (N / lcm + 1) / 2;

    cout << (sum - sumA * A - sumB * B + sumLcm * lcm) << endl;
}