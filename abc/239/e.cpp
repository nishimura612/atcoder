#include <bits/stdc++.h>
using namespace std;

// 各頂点で「部分木の値の上位 K 個（降順）」だけ持つ。クエリは K ≤ 20 なのでこれで足りる
// 子を処理し終えてから親をまとめる（帰りがけ順の木 DP）
const int K = 20;
vector<int> X;
vector<vector<int>> graph;
vector<vector<int>> top;  // top[v] = v の部分木の値の上位 K 個（降順）

void dfs(int v, int parent) {
    top[v] = {X[v]};
    for (int u : graph[v]) {
        if (u == parent) continue;
        dfs(u, v);
        top[v].insert(top[v].end(), top[u].begin(), top[u].end());
        sort(top[v].rbegin(), top[v].rend());
        top[v].resize(min<int>(K, top[v].size()));
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q;
    cin >> N >> Q;
    X.resize(N);
    for (auto& x : X) cin >> x;
    graph.resize(N);
    for (int i = 0; i < N - 1; i++) {
        int a, b;
        cin >> a >> b;
        a--, b--;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    top.resize(N);
    dfs(0, -1);

    while (Q--) {
        int v, k;
        cin >> v >> k;
        cout << top[v - 1][k - 1] << '\n';
    }
}
