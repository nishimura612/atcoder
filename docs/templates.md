# テンプレートとスニペット

[← README に戻る](../README.md)

## いつもの書き方

これまでの解答で使ってきた書き方。今のテンプレートは `snippets/template.cpp`。

| 項目 | 内容 |
| --- | --- |
| ヘッダー | `#include <bits/stdc++.h>` + `using namespace std;`（530 ファイル） |
| ループ | `rep(i, n)` / `REP(i, s, e)` / 逆順の `_rep` / `_REP` マクロ |
| 型 | `#define ll long long`（`int64_t` の時期もあり）、`ull`、`P` / `PLL`（pair） |
| グリッド | `const int dx[4] = {1, 0, -1, 0}; dy[4] = {0, 1, 0, -1};` をテンプレートに常備 |
| 定数 | `INF = 1001001001` / `1e9 + 8`、`MOD = 1000000007` / `998244353` |
| 出力 | `Yes;` `No;` マクロ、小数は `printf("%.9lf")` |
| 新しめの書き方 | 構造化束縛 `for (auto [x, cnt] : mp)`、`reduce`、C++23 の `views::pairwise_transform` と `ranges::fold_left`（ABC480 C） |

## テンプレート集（`snippets/`）

アルゴリズムごとに 1 ファイル。どれも単体でコンパイルでき、冒頭のコメントに「使った問題・計算量・入力例と出力例」がある。

| ファイル | 内容 |
| --- | --- |
| `template.cpp` | コンテスト用の基本テンプレート。マクロ（`rep` 系、`ALL` / `RALL`、`Yes` / `No` / `YES` / `NO`）、型（`ll`、`P`、`mint`）、定数（`INF`、`LINF`、`MOD`）、4 方向 `dx`/`dy` と 8 方向 `dx8`/`dy8`、`chmin` / `chmax`、入出力の高速化（`sync_with_stdio(false)` / `cin.tie(nullptr)`。インタラクティブ問題では外す）。AtCoder Library も読み込み済み |
| `stress_gen.py` | `make stress` 用の入力生成器のひな形 |
| `bit_full_search.cpp` | bit 全探索、部分マスクの列挙 |
| `permutation.cpp` | `next_permutation` による順列全探索 |
| `binary_search.cpp` | 答えで二分探索（めぐる式）、`lower_bound` / `upper_bound` の使い方 |
| `two_pointers.cpp` | 尺取り法 |
| `cumulative_sum.cpp` | 累積和、いもす法、2 次元累積和 |
| `dp.cpp` | 配る DP、0-1 ナップサック、メモ化再帰 |
| `graph_search.cpp` | 隣接リストの再帰 DFS / スタック DFS / BFS、連結成分 |
| `grid_search.cpp` | グリッドの DFS / BFS（多始点対応） |
| `union_find.cpp` | Union-Find（経路圧縮 + union by size） |
| `stack_queue.cpp` | 括弧の対応チェック、deque、priority_queue の使い方 |
| `prime.cpp` | 素数判定、エラトステネスの篩、約数列挙、素因数分解 |
| `math.cpp` | gcd / lcm、切り上げ・四捨五入、負の数の切り捨て、平方数判定、桁和、包除原理 |
| `mod.cpp` | 繰り返し二乗法、逆元、nCk（階乗の前計算 / パスカルの三角形） |
| `string.cpp` | 置換、大文字小文字、反転、ランレングス圧縮、検索 |
| `sort.cpp` | 比較関数・複数キーのソート、挿入ソート・バブルソート |

AtCoder Library（`lib/atcoder/`）の使い方。入力例・出力例は、なるべく AtCoder Library Practice Contest のサンプルを使っている。

| ファイル | 内容 |
| --- | --- |
| `acl_dsu.cpp` | `dsu`（Union-Find）。併合、同じグループか、グループ分け |
| `acl_fenwick.cpp` | `fenwick_tree`（BIT）。1 点加算・区間和、転倒数 |
| `acl_segtree.cpp` | `segtree`。1 点更新・区間最大、`max_right` による二分探索 |
| `acl_lazy_segtree.cpp` | `lazy_segtree`。区間アフィン変換・区間和、区間加算・区間最小 |
| `acl_modint.cpp` | `modint998244353`。四則演算、`pow`、`inv`、階乗の前計算による nCk |
| `acl_scc.cpp` | `scc_graph`（強連結成分分解）。トポロジカル順のグループ分け |
| `acl_maxflow.cpp` | `mf_graph`（最大流）。最大流と最小カット |
| `acl_string.cpp` | `suffix_array`、`lcp_array`、`z_algorithm`。異なる部分文字列の数 |
| `acl_math.cpp` | `convolution`、`pow_mod`、`inv_mod`、`crt`、`floor_sum` |

## VS Code のスニペット（`.vscode/cpp.code-snippets`）

`.cpp` でプレフィックスを打って Tab で展開する。展開後は Tab で書き換える場所（`N` や `G` など）を順に移動できる。
`snippets/template.cpp` の `rep` / `ll` / `LINF` / `chmin` / `dx` `dy` / `mint` があるものとして書いている。

| 用途 | プレフィックス |
| --- | --- |
| 入力 | `inv`（配列）、`graph`、`wgraph`（重み付き）、`grid` |
| 探索 | `dfs`、`dfstree`、`bfs`、`gridbfs`、`dijkstra`、`bsearch`、`bitfull`、`perm` |
| 前処理 | `cumsum`、`compress`（座標圧縮）、`vv`（2 次元 vector） |
| 出力 | `yn`、`fixed`、`dbg`（`cerr` で出力） |
| main の外に書くもの | `segop`、`comb`、`isprime`、`sieve`、`divisors`、`factorize` |
| その他 | `lb`（`lower_bound` の位置）、`pqmin`（小さい順の `priority_queue`） |
