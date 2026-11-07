// AtCoder Library: mf_graph（最大流）
// 容量付きの有向グラフで、s から t へ最大どれだけ流せるか。
// 「最大流 = 最小カット」なので、「s と t を分断するのに切る辺の重みの最小」にも使える。
// 二部マッチング（左右を s / t につないで容量 1）もこれで解ける。
//
//   mf_graph<long long> g(n);
//   g.add_edge(from, to, cap);   辺の番号を返す
//   g.flow(s, t)                 最大流
//   g.get_edge(i).flow           i 番目の辺に流れた量（マッチングの復元に使う）
//   g.min_cut(s)                 最小カットで s 側に残る頂点なら true
// 計算量: O(N^2 M)（実際はもっと速い）
//
// 例: 頂点 0 から N-1 への最大流と、最小カットで s 側に残る頂点
//   入力 N M のあと、辺 u v 容量 c が M 行
// 入力例:
//   4 5
//   0 1 2
//   0 2 1
//   1 2 1
//   1 3 1
//   2 3 2
// 出力例:
//   3
//   0
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

int main() {
    int N, M;
    cin >> N >> M;
    mf_graph<long long> g(N);
    for (int i = 0; i < M; i++) {
        int u, v;
        long long c;
        cin >> u >> v >> c;
        g.add_edge(u, v, c);
    }

    cout << g.flow(0, N - 1) << '\n';

    // flow のあとに呼ぶ。s 側の頂点を出力
    auto cut = g.min_cut(0);
    for (int v = 0; v < N; v++) {
        if (cut[v]) cout << v << ' ';
    }
    cout << '\n';
}
