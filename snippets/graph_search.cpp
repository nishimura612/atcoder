// グラフ探索（隣接リスト）
// (1) 再帰 DFS      : 連結成分、到達可能性、木の上の計算
// (2) スタック DFS  : 再帰が深くなりすぎるとき（N = 10^5 以上の一直線など）
// (3) BFS          : 辺の重みが全部 1 のときの最短距離
// 計算量: O(N + M)
//
// 使った問題: ABC126 D Even Relation, ABC204 C Tour, ABC270 C Simple path,
//             ABC277 C Ladder Takahashi, ABC284 C Count Connected Components, ABC350 D New Friends
//
// 例: 頂点 1 からの最短距離と、連結成分の数
// 入力例:
//   6 4
//   1 2
//   2 3
//   1 4
//   5 6
// 出力例:
//   0 1 2 1 -1 -1
//   2
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> G;
vector<bool> visited;

// (1) 再帰 DFS
void dfs(int v) {
    visited[v] = true;
    for (int nv : G[v]) {
        if (visited[nv]) continue;
        dfs(nv);
    }
}

// (2) スタック DFS（訪問順は再帰版と異なる）
void dfs_stack(int s) {
    stack<int> st;
    st.push(s);
    visited[s] = true;
    while (!st.empty()) {
        int v = st.top();
        st.pop();
        for (int nv : G[v]) {
            if (visited[nv]) continue;
            visited[nv] = true;
            st.push(nv);
        }
    }
}

// (3) BFS: s からの最短距離（届かない頂点は -1）
vector<int> bfs(int s) {
    vector<int> dist(G.size(), -1);
    queue<int> que;
    dist[s] = 0;
    que.push(s);
    while (!que.empty()) {
        int v = que.front();
        que.pop();
        for (int nv : G[v]) {
            if (dist[nv] != -1) continue;
            dist[nv] = dist[v] + 1;
            que.push(nv);
        }
    }
    return dist;
}

int main() {
    int N, M;
    cin >> N >> M;
    G.assign(N, {});
    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;
        a--, b--;  // 0-indexed にする
        G[a].push_back(b);
        G[b].push_back(a);  // 有向グラフならこの行を消す
    }

    vector<int> dist = bfs(0);
    for (int i = 0; i < N; i++) cout << dist[i] << " \n"[i + 1 == N];

    // 連結成分の数 = 未訪問の頂点から DFS を始めた回数
    visited.assign(N, false);
    int components = 0;
    for (int i = 0; i < N; i++) {
        if (visited[i]) continue;
        dfs(i);  // dfs_stack(i) でも同じ
        components++;
    }
    cout << components << '\n';
}

// 補足
// - 頂点番号が 10^9 など大きいときは map<int, vector<int>> を隣接リストにする（ABC277 C）
// - 辺に重みがあるときは struct Edge { int to, w; }; を使う（ABC126 D）
// - 木なら visited の代わりに親 p を渡して if (nv == p) continue; とする
