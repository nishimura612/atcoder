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

vector<vector<int>> G;
vector<bool> node;

void dfs(int v) {
    if (node[v]) return;
    node[v] = true;
    for (auto vv : G[v]) {
        dfs(vv);
    }
}

int main() {
    int N, M;
    cin >> N >> M;

    G.resize(N);
    node.resize(N);
    rep(i, M) {
        int A, B;
        cin >> A >> B;
        G[A - 1].push_back(B - 1);
    }

    int ans = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            node[j] = false;
        }
        dfs(i);
        for (int j = 0; j < N; j++) {
            if (node[j]) {
                ans++;
            }
        }
    }
    cout << ans << endl;
}