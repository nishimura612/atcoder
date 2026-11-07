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

typedef pair<ll, ll> PLL;

int main() {
    int N;
    ll K, A, B;
    vector<PLL> v(N);

    cin >> N >> K;
    rep(i, N) {
        cin >> A >> B;
        v.push_back({A, B});
    }
    sort(v.begin(), v.end());
    for (int i = 0; i < N; i++) {
        if (v[i].first > K) break;
        K += v[i].second;
    }
    cout << K << endl;
}