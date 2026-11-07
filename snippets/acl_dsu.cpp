// AtCoder Library: dsu（Union-Find）
// 自作版は union_find.cpp。ACL 版は書かずに使えるので、コンテストではこちらが速い。
//
//   dsu d(n);            頂点 0 〜 n-1
//   d.merge(a, b)        a と b を同じグループにする（代表元を返す）
//   d.same(a, b)         同じグループか
//   d.leader(a)          a の代表元
//   d.size(a)            a が属するグループの大きさ
//   d.groups()           グループ分け vector<vector<int>>
// 計算量: ほぼ O(1)（ならし α(n)）
//
// 例: AtCoder Library Practice Contest A - Disjoint Set Union
//   クエリ 0 u v で併合、1 u v で同じグループなら 1、違えば 0
// 入力例:
//   4 7
//   1 0 1
//   0 0 1
//   0 2 3
//   1 0 1
//   1 1 2
//   0 0 2
//   1 1 3
// 出力例:
//   0
//   1
//   0
//   1
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

int main() {
    int N, Q;
    cin >> N >> Q;
    dsu d(N);
    for (int i = 0; i < Q; i++) {
        int t, u, v;
        cin >> t >> u >> v;
        if (t == 0) {
            d.merge(u, v);
        } else {
            cout << (d.same(u, v) ? 1 : 0) << '\n';
        }
    }

    // 連結成分の数は groups().size()
    // cout << d.groups().size() << '\n';
}
