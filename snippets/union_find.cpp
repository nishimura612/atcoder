// Union-Find（素集合データ構造）
// 「2 つの要素を同じグループにする」「同じグループか判定する」をほぼ O(1) で行う。
// 経路圧縮 + union by size。グループの大きさも取れる。
//
// 使った問題: ATC001 B Union Find, ABC350 D New Friends
//
// 例: クエリ 0 x y で併合、1 x y で同じグループか（ATC001 B）
// 入力例:
//   8 9
//   0 1 2
//   0 3 2
//   1 1 3
//   1 1 4
//   0 2 4
//   1 4 1
//   0 4 2
//   0 0 0
//   1 0 0
// 出力例:
//   Yes
//   No
//   Yes
//   Yes
#include <bits/stdc++.h>
using namespace std;

struct UnionFind {
    vector<int> parent;  // parent[x] = x の親（根なら自分自身）
    vector<int> sz;      // 根のときだけ有効: グループの大きさ

    UnionFind(int n) : parent(n), sz(n, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    // x が属する木の根（経路圧縮つき）
    int root(int x) {
        if (parent[x] == x) return x;
        return parent[x] = root(parent[x]);
    }

    // x と y のグループを併合する。もともと同じなら false
    bool unite(int x, int y) {
        x = root(x), y = root(y);
        if (x == y) return false;
        if (sz[x] < sz[y]) swap(x, y);  // 小さい方を大きい方の下につける
        parent[y] = x;
        sz[x] += sz[y];
        return true;
    }

    bool same(int x, int y) { return root(x) == root(y); }
    int size(int x) { return sz[root(x)]; }
};

int main() {
    int N, Q;
    cin >> N >> Q;
    UnionFind uf(N);
    while (Q--) {
        int p, x, y;
        cin >> p >> x >> y;
        if (p == 0)
            uf.unite(x, y);
        else
            cout << (uf.same(x, y) ? "Yes" : "No") << '\n';
    }
}

// 補足: 連結成分の数 = root(i) == i となる i の個数
// AtCoder Library があれば #include <atcoder/dsu> の atcoder::dsu でも同じことができる
