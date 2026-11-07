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
    int N;
    cin >> N;
    vector<int> P(N);
    rep(i, N) cin >> P[i];

    int j = N - 2;
    while (P[j] < P[j + 1]) {
        j--;
    }
    // cout << j << endl;

    int k = N - 1;
    while (P[j] < P[k]) {
        k--;
    }
    // cout << k << endl;

    swap(P[j], P[k]);
    reverse(P.begin() + j + 1, P.end());

    rep(i, N) { cout << P[i] << " \n"[i + 1 == N]; }

    // 別解 ライブラリ知っていたら使うだけで解ける
    // prev_permutation(P.begin(), P.end());
    // for (int i = 0; i < N; ++i) {
    //     cout << P[i] << " \n"[i + 1 == N];
    // }
}
