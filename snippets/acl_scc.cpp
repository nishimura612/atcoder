// AtCoder Library: scc_graph（強連結成分分解）
// 有向グラフで「互いに行き来できる頂点のまとまり」に分ける。
// 結果はトポロジカル順（辺は前のグループから後ろのグループへしか向かない）に並ぶ。
//
//   scc_graph g(n);
//   g.add_edge(from, to);
//   auto groups = g.scc();   // vector<vector<int>>
// 計算量: O(N + M)
//
// よく使う: 閉路の検出（大きさ 2 以上のグループ、または自己ループ）、
//          グループを 1 頂点にまとめて DAG にしてから DP
//
// 例: AtCoder Library Practice Contest G - SCC
//   グループの数と、各グループの大きさと頂点をトポロジカル順に出力
//   （グループの中の頂点の順番は自由。下の出力は ACL での結果）
// 入力例:
//   6 7
//   1 4
//   5 2
//   3 0
//   5 5
//   4 1
//   0 3
//   4 2
// 出力例:
//   4
//   1 5
//   2 1 4
//   1 2
//   2 0 3
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

int main() {
    int N, M;
    cin >> N >> M;
    scc_graph g(N);
    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;
        g.add_edge(a, b);
    }

    auto groups = g.scc();
    cout << groups.size() << '\n';
    for (const auto& grp : groups) {
        cout << grp.size();
        for (int v : grp) cout << ' ' << v;
        cout << '\n';
    }
}
