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
    int N, K;
    cin >> N >> K;
    vector<int> a(N);
    rep(i, N) cin >> a[i];

    vector<vector<int>> b(K);
    rep(i, N) b[i % K].push_back(a[i]);
    rep(i, K) sort(b[i].rbegin(), b[i].rend());
    sort(a.begin(), a.end());

    vector<int> res;
    rep(i, N) {
        res.push_back(b[i % K].back());
        b[i % K].pop_back();
    }

    cout << (res == a ? "Yes" : "No") << endl;
}
