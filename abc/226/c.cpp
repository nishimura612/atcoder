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

vector<vector<int>> A(2 * 100000);
set<int> s;

void dfs(int n) {
    if (!A[n].size()) {
        return;
    }
    for (auto v : A[n]) {
        if (s.find(v) != s.end()) {
            continue;
        }
        s.insert(v);
        dfs(v);
    }
    return;
}

int main() {
    int N;
    cin >> N;
    vector<int> T(N);
    for (int i = 0; i < N; i++) {
        cin >> T[i];
        int K;
        cin >> K;

        for (int j = 0; j < K; j++) {
            int v;
            cin >> v;
            A[i].push_back(v - 1);
        }
    }

    ll ans = T[N - 1];
    dfs(N - 1);

    for (auto v : s) {
        ans += T[v];
    }
    cout << ans << endl;
}