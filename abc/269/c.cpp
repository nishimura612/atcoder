#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

int main() {
    ll N;
    cin >> N;

    vector<ll> S = {0};
    for (int i = 0; i < 60; i++) {
        vector<ll> S1 = S;
        if (N & (1LL << i)) {
            for (ll v : S1) {
                S.push_back(v | N & (1LL << i));
            }
        }
    }
    for (ll v : S) {
        cout << v << endl;
    }
}
