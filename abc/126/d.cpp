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

struct Edge {
    int to;      // 辺の行き先
    int weight;  // 辺の重み
    Edge(int t, int w) : to(t), weight(w) {}
};
using Graph = vector<vector<Edge>>;

vector<bool> visited;
vector<bool> ans;

void dfs(const Graph& G, int v, bool color) {
    visited[v] = true;
    ans[v] = color;
    for (auto e : G[v]) {
        if (visited[e.to]) continue;
        if (e.weight % 2 != 0) {
            dfs(G, e.to, !color);
        } else {
            dfs(G, e.to, color);
        }
    }
}

int main() {
    int N;
    cin >> N;

    Graph G(N);
    for (int i = 0; i < N - 1; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        u--;
        v--;
        G[u].push_back(Edge(v, w));
        G[v].push_back(Edge(u, w));
    }

    visited.assign(N, false);
    ans.assign(N, false);
    dfs(G, 0, false);

    rep(i, N) { cout << ans[i] << endl; }
}