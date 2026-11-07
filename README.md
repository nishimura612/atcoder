# AtCoder ノート

C++ で AtCoder を解くときの注意点、これまでの解答で使ったアルゴリズム、問題ごとの考察メモを 1 つにまとめたもの。

3〜15 章は、リポジトリ内の C++ 解答（`abc/` `arc/` `agc/` `abs/` `atc/` `typical90/` `snippets/`）を読み、使っている手法ごとに整理したもの。
問題名は AtCoder Problems のデータから取得。

- 2026-11-07 に、コピーしただけのファイル・書きかけのファイル・空のテンプレートを削除して整理した（549 件 → 解答 323 件 + `snippets/` 16 件）

## コンテストの始め方

リポジトリ直下で実行する（ABC483 の例）。

```sh
make new C=abc483              # abc/483/a.cpp 〜 g.cpp をテンプレートから作る（P="a b c d" で問題を指定）
make dl  C=abc483              # コンテスト開始後、全問題のサンプルを abc/483/test/<問題>/ に取得
make test F=abc/483/a.cpp      # サンプルで判定（AC / WA / TLE / RE と実行時間を表示）
make test F=abc/483/a.cpp TL=4000  # 実行時間制限が 2 秒でない問題（単位 ms）
make run  F=abc/483/a.cpp      # 手で入力して試す
make stress F=abc/483/c.cpp    # ランダム入力で愚直解と比べる（下を参照）
make debug F=abc/483/a.cpp     # _GLIBCXX_DEBUG 付きで実行（範囲外アクセスを検出）
```

- 提出はブラウザで行う。
- `make stress` は、サンプルは通るのに WA のときに使う。初回は `c_naive.cpp`（愚直解）と `c_gen.py`（入力を作る `gen(r)`）が作られるので、両方書いてからもう一度実行する。食い違う入力が見つかると表示し、`test/c/stress-*.in` に保存するので、直したあと `make test` で確かめられる。回数は `N=500`、シードの固定は `SEED=123`。
- VS Code では、ファイルを開いた状態でビルドタスク（⌘⇧B）が `make build`、テストタスクが `make test` になっている。
- VS Code のデバッガーは、解答の `.cpp` を開いて F5。`sample-1` を入力にして起動し、ブレークポイントで止めて変数を見られる。「実行とデバッグ」の一覧から、入力ファイルを選ぶ構成と、ターミナルで手入力する構成も選べる（拡張機能 CodeLLDB を使う）。
- VS Code のスニペット（`.vscode/cpp.code-snippets`）: `.cpp` でプレフィックスを打って Tab で展開する。入力は `inv`（配列）/ `graph` / `wgraph` / `grid`、探索は `dfs` / `dfstree` / `bfs` / `gridbfs` / `dijkstra` / `bsearch` / `bitfull` / `perm`、前処理は `cumsum` / `compress` / `vv`、出力は `yn` / `fixed` / `dbg`、main の外に書くものは `segop` / `comb` / `isprime` / `sieve` / `divisors` / `factorize`、ほかに `lb` / `pqmin`。
- AtCoder Library（v1.5.1）を `lib/atcoder/` に置いてある。`#include <atcoder/all>` と書けば `make` でも VS Code のタスクでもそのまま使える（Docker 内は `/usr/local/include` に入っている）。
- `make build` / `test` / `debug` は `bits/stdc++.h` をプリコンパイルして `.pch/` に置いている（初回だけ 2 秒ほど余計にかかる。1 つ 180MB 程度あり、`make clean` で消える）。
- `oj`（online-judge-tools）はホストに入っている。入れ直すときは `uv tool install --python 3.12 --with setuptools online-judge-tools`。

### デバッガー（VS Code + lldb）

**起動**: 解答の `.cpp` を開き、止めたい行の行番号の左をクリックして赤丸（ブレークポイント）を置き、F5。

| やりたいこと | 方法 |
| --- | --- |
| 入力を変える | 「実行とデバッグ」（⇧⌘D）のプルダウンで「入力ファイルを選ぶ」にして F5 → `sample-2` や `stress-1` と入力 |
| 手で入力する | プルダウンで「ターミナルで手入力」にして F5 → 下のターミナルで入力 |
| 変数を見る | 左の「変数」欄（Local / Global）、コード上の変数にマウスを乗せる、ずっと追うならウォッチ式 |
| 進める | F5 次のブレークポイントまで / F10 1 行進む / F11 関数の中に入る / ⇧F5 やめる |
| 条件で止める | 赤丸を右クリック →「ブレークポイントの編集」で `i == 5` などを書く |

**デバッグコンソール**（画面下のタブ）では lldb のコマンドが使える。

| コマンド | 意味 |
| --- | --- |
| `p x` | 変数や式の値（`p votes[top]`、`p G[v].size()` なども可） |
| `v` / `v k winner` | 今の関数のローカル変数を全部 / 指定したものだけ |
| `p/x n` | 16 進数で表示（ビット演算の確認） |
| `br set -l 48 -c "k == 3"` | 48 行目で `k == 3` のときだけ止まる |
| `br list` / `br delete 1` | ブレークポイントの一覧 / 削除 |
| `c` / `n` / `s` / `finish` | 続行 / 1 行進む / 関数の中に入る / 今の関数を抜ける |
| `bt` | どこから呼ばれたか（再帰の深さの確認） |

- ある時点の状態を詳しく見たいときはデバッガー、ループや再帰の流れ全体を見たいときは `cerr`（スニペット `dbg`）。`cerr` は提出しても判定に影響しない。
- `make stress` で見つかった食い違いは `test/<問題>/stress-1.in` に保存されるので、「入力ファイルを選ぶ」で `stress-1` を指定すれば、そのまま 1 行ずつ追える。
- ターミナルだけでやるなら `make debug-build F=abc/483/c.cpp` のあと `lldb abc/483/c`、`process launch -i abc/483/test/c/sample-1.in` で起動する。

---

## 目次

1. [C++ を書くときの注意](#1-c-を書くときの注意)
2. [いつもの書き方](#2-いつもの書き方)
3. アルゴリズム別の解答一覧（3〜15 章）
   - [全探索](#3-全探索) / [二分探索](#4-二分探索) / [尺取り法](#5-尺取り法二ポインタ) / [累積和](#6-累積和いもす法スライディングウィンドウ) / [DP](#7-動的計画法dp)
   - [グラフ・木](#8-グラフ木) / [スタック・キュー](#9-スタックキュー優先度付きキュー) / [map・set](#10-map--set個数管理) / [貪欲・ソート](#11-貪欲ソート)
   - [数学](#12-数学) / [文字列](#13-文字列) / [グリッド](#14-グリッド) / [実装の小技](#15-シミュレーション実装主に-a--b)
4. [問題ごとの考察メモ](#16-問題ごとの考察メモ)
5. [コンパイルできなかったファイルの修正](#17-コンパイルできなかったファイルの修正)

---

## 1. C++ を書くときの注意

### オーバーフロー

- 32 bit の `int` は 2^31 ≒ 2.1×10^9 以上を表せない。超えそうなら 64 bit の `long long` を使う。
- **`int` 同士の計算結果は `int`**。代入先が `long long` でも、右辺の計算時点であふれる。

```cpp
#include <bits/stdc++.h>
using namespace std;
int main() {
    // 定数同士は int として計算され、コンパイル時にオーバーフローの警告が出る
    cout << (100000 * 100000) << endl;

    int x = 100000;
    // x が int なので結果も int。オーバーフローするが警告は出ない
    cout << (x * x) << endl;

    // 右辺を int で計算した時点であふれ、壊れた値が代入される
    long long y = x * x;
    cout << y << endl;

    // 片方を long long にキャストすると、大きい方の型に合わせて計算されるので正しい
    long long z = x * (long long)x;
    cout << z << endl;
}
```

### 小数と誤差

- `double` の精度は 10 進数で 15〜16 桁。大抵は問題ないが油断しない。
- 「絶対誤差または相対誤差が 10^-9 以下なら正解」とあるときは、`printf("%.9lf\n", ans)` のように**小数点以下 9 桁以上**を出力する（ABC126 C）。
- **割り算の結果を `==` で比べない**。ABC390 B で、等比数列の判定に `a2/a1 == a3/a2` を `double` で使うと誤判定するケースがあることを `abc/390/b_test_case.cpp` で確かめた。掛け算に直して整数で比べる（`A[i+1] * A[i+1] == A[i] * A[i+2]`）。
- 入力に小数が含まれるときは、10^4 倍などして**整数に直してから計算**する（ABC191 D）。

### `size()` は符号なし

`string` や `vector` の `.size()` は符号なし整数を返す。`S.size() - T.size()` が負になると巨大な値になり、ループ条件が壊れる。先に `int` に入れておく（ABC279 B、[解説](https://atcoder.jp/contests/abc279/editorial/5282)）。

```cpp
int S_len = S.size(), T_len = T.size();
for (int i = 0; i <= S_len - T_len; i++) {
    // ...
}
```

### メモリ領域

- **グローバル変数**は静的領域に置かれ、大きな配列も確保できる。関数内でも `static` を付ければ静的領域になる。
- **関数内のローカル変数**はスタック領域に置かれる。大きな配列を置くと segmentation fault になる。
- **ヒープ領域**は `malloc` / `new` で動的に確保する。解放しないとメモリリークになる。`new` で作ったオブジェクトの中身はヒープに、それを指すポインタはスタックに置かれる。
- `vector` は中身をヒープに確保するので、大きくてもローカル変数で問題ない。

### 文字

- 大文字と小文字の文字コードは 32 違う。変換は `tolower` / `toupper` を使う（ABC126 A）。
- 数字・英小文字を添字にするときは `c - '0'` / `c - 'a'`。

### 問題文の読み方

- **条件式は 1 文字ずつ読む**。ABC381 D で「前半と後半が等しい」と思い込んでいたが、正しくは「隣り合う 2 つずつが等しい」だった。
- 組合せの問題を見てすぐ nPr / nCr を考える癖がある。C 問題では**余事象（逆を数える）**を考えると解けることが多い（ABC178 C）。

### 学び方

- 同じ問題を複数の方法で書くと理解が深まる。ABC350 D では、再帰 DFS・スタック DFS・BFS・Union-Find を全部書いて比べた。

---

## 2. いつもの書き方

| 項目 | 内容 |
| --- | --- |
| ヘッダー | `#include <bits/stdc++.h>` + `using namespace std;`（530 ファイル） |
| ループ | `rep(i, n)` / `REP(i, s, e)` / 逆順の `_rep` / `_REP` マクロ |
| 型 | `#define ll long long`（`int64_t` の時期もあり）、`ull`、`P` / `PLL`（pair） |
| グリッド | `const int dx[4] = {1, 0, -1, 0}; dy[4] = {0, 1, 0, -1};` をテンプレートに常備 |
| 定数 | `INF = 1001001001` / `1e9 + 8`、`MOD = 1000000007` / `998244353` |
| 出力 | `Yes;` `No;` マクロ、小数は `printf("%.9lf")` |
| 新しめの書き方 | 構造化束縛 `for (auto [x, cnt] : mp)`、`reduce`、C++23 の `views::pairwise_transform` と `ranges::fold_left`（ABC480 C） |


### テンプレート集（`snippets/`）

アルゴリズムごとに 1 ファイル。どれも単体でコンパイルでき、冒頭のコメントに「使った問題・計算量・入力例と出力例」がある。

| ファイル | 内容 |
| --- | --- |
| `template.cpp` | コンテスト用の基本テンプレート。マクロ（`rep` 系、`ALL` / `RALL`、`Yes` / `No` / `YES` / `NO`）、型（`ll`、`P`、`mint`）、定数（`INF`、`LINF`、`MOD`）、4 方向 `dx`/`dy` と 8 方向 `dx8`/`dy8`、`chmin` / `chmax`。AtCoder Library も読み込み済み |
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

---

## 3. 全探索

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC087 B Coins | 500/100/50 円玉で X 円を作る方法の数 | 3 重ループ | `abs/05_abc087_b.cpp` |
| ABC085 C Otoshidama | N 枚のお札で Y 円になる組合せ | 2 種類を決めれば 3 種類目は決まるので 2 重ループ | `abs/09_abc085_c.cpp` |
| ABC083 B Some Sums | 各桁の和が A〜B の数の総和 | 1〜N を全部調べる | `abs/06_abc083_b.cpp` |
| ABC256 C Filling 3x3 array | 行和・列和を満たす 3×3 の埋め方の数 | 自由に決められる 4 マスを全探索し、残りは計算で決める | `abc/256/c.cpp` |
| ABC393 B A..B..C | 等間隔に並んだ A, B, C の組の数 | 3 重ループ | `abc/393/b.cpp` |
| ABC385 C Illuminate Buildings | 等間隔に並ぶ同じ高さのビルの最大数 | 間隔と始点を全探索 | `abc/385/c.cpp` |
| ABC239 D Prime Sum Game | 和が素数になるかで勝敗を決めるゲーム | 全組合せ + 素数判定 | `abc/239/d.cpp` |
| ARC113 A A\*B\*C | ABC ≤ K を満たす組の数 | A, B を回し、C の個数は K/(AB) で数える | `arc/113/a.cpp` |
| 典型90 055 Select 5 | 5 個選んだ積 mod P が Q になる組の数 | 5 重ループ（途中で mod を取る） | `typical90/055.cpp` |

### bit 全探索

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC079 C Train Ticket | 4 つの数字の間に +/− を入れて 7 にする | 3 か所の符号を bit で決める | `snippets/bit_full_search.cpp` |
| ABC249 C Just K | 文字列をいくつか選び、ちょうど K 回出る文字の種類数を最大化 | 部分集合ごとに文字数を数える | `abc/249/c.cpp` |
| ABC384 C Perfect Standings | 5 問の解き方 31 通りを得点順に並べる | 部分集合の得点を計算してソート | `abc/384/c.cpp` |
| ABC453 C Sneaking Glances | 左右どちらに動くかを選び、原点をまたぐ回数を最大化 | 各移動の向きを bit で決める | `abc/453/c.cpp` |
| ABC269 C Submask | N の立っているビットの部分集合を全部出す | 立っているビットごとに集合を倍々に増やす | `abc/269/c.cpp` |
| 典型90 002 Encyclopedia of Parentheses | 長さ N の正しい括弧列を辞書順で全部出す | `(`/`)` を bit で決めて妥当性チェック | `typical90/002.cpp` |

### 順列全探索

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC150 C Count Order | 順列 P と Q が辞書順で何番目かの差 | `next_permutation` で全列挙 | `snippets/permutation.cpp` |
| ABC276 C Previous Permutation | 辞書順で 1 つ前の順列 | 後ろから下降位置を探して swap + reverse（自前実装） | `abc/276/c.cpp` |

---

## 4. 二分探索

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| 典型90 001 Yokan Party | 羊羹を K 回切ったときの最短ピースを最大化 | **答えで二分探索**（`left`/`right` のめぐる式） | `typical90/001.cpp` |
| ABC365 C Transportation Expenses | 補助額の上限 x の最大値 | 答えで二分探索。上限なしでも予算内なら `infinite` | `abc/365/c.cpp` |
| ABC149 C Next Prime | X 以上の最小の素数 | エラトステネスの篩 + `lower_bound` | `abc/149/c.cpp` |
| ABC248 D Range Count Query | 区間 [L, R] に X が何個あるか | 値ごとに出現位置のリストを作り `lower_bound` の差を取る | `abc/248/d.cpp` |
| ABC388 C Various Kagamimochi | 上の餅 ≤ 下の餅 / 2 になる組の数 | ソート済み配列で `lower_bound(2A_i)` | `abc/388/c.cpp` |
| ABC430 C Truck Driver | a の個数 ≥ A かつ b の個数 < B になる区間の数 | 累積和 + `lower_bound` | `abc/430/c.cpp` |
| ABC449 C Comfortable Distance | 同じ文字で距離が L〜R のペアの数 | 文字ごとの位置リスト + `lower_bound`/`upper_bound` | `abc/449/c.cpp` |
| ABC482 C Band Count | 行・列の範囲に入る点の個数のクエリ | ソートして `upper_bound − lower_bound` | `abc/482/c.cpp` |

---

## 5. 尺取り法・二ポインタ

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC032 C 列 | 積が K 以下の最長連続部分列 | 尺取り。0 が含まれていたら即 N | `abc/032/c.cpp` |
| ABC353 C Sigma Problem | Σ (A_i + A_j) mod 10^8 | ソート後、和が 10^8 以上になるペア数を 2 ポインタで数えて引く | `abc/353/c.cpp` |
| ABC381 D 1122 Substring | 「同じ数 2 個ずつ・各数 1 回まで」の最長連続部分列 | 開始位置の偶奇ごとに尺取り | `abc/381/d.cpp` |
| ABC384 D Repeated Sequence | 無限に繰り返す数列に和が S の区間があるか | S を総和で割った余りにし、配列を 2 倍にして尺取り | `abc/384/d.cpp` |
| ARC130 A Remove One Character | 1 文字消して同じ文字列になるペアの数 | 同じ文字が続く区間を右ポインタで伸ばす | `arc/130/a.cpp` |
| （練習） | 和が K 以下の最長区間 | 尺取り法と二分探索のひな形 | `abc/480/playground.cpp` |

---

## 6. 累積和・いもす法・スライディングウィンドウ

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC129 B Balance | 重りを 2 グループに分けたときの差の最小 | 左右の和を 1 つずつ移しながら更新 | `abc/129/b.cpp` |
| ABC194 C Squared Error | Σ (A_i − A_j)^2 | 式を展開して累積和で O(N) | `abc/194/c.cpp` |
| ABC405 C Sum of Product | Σ A_i A_j | 累積和 × A_i | `abc/405/c.cpp` |
| 典型90 010 Score Sum Queries | 区間内の 1 組・2 組の点数合計 | 組ごとの累積和 | `typical90/010.cpp` |
| ABC256 D Union of Interval | 区間の和集合 | **いもす法**で被覆数を数え、0 ↔ 非 0 の境目を出力 | `abc/256/d.cpp` |
| ABC388 D Coming of Age Celebration | 成人した人が後の人に石を 1 個ずつ配る | 「i+1 〜 i+v に 1 加算」を差分配列で遅延処理 | `abc/388/d.cpp` |
| ABC210 C Colorful Candies | 長さ K の区間に含まれる色の種類数の最大 | スライディングウィンドウ + `map` で個数管理 | `abc/210/c.cpp` |
| ABC440 C Striped Horse | 周期 2W の縞模様で塗るコストの最小 | i mod 2W で集計し、長さ W の窓を環状にずらす | `abc/440/c.cpp` |

---

## 7. 動的計画法（DP）

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC129 C Typical Stairs | 壊れた段を避けて 1〜2 段ずつ上る方法の数 | `dp[i]` → `dp[i+1]`, `dp[i+2]` に配る DP（mod） | `abc/129/c.cpp` |
| ABC240 C Jumping Takahashi | a_i か b_i 進んでちょうど X に着けるか | `bool dp[i][j]` の到達可能性 DP | `abc/240/c.cpp` |
| ABC245 C Choose Elements | 隣り合う差が K 以下になるよう A_i か B_i を選べるか | 「直前に A と B のどちらを選んだか」の 2 状態 | `abc/245/c.cpp` |
| ABC242 C 1111gal password | 隣り合う桁の差が 1 以下の N 桁の数の個数 | `dp[桁][最後の数字]` | `abc/242/c.cpp` |
| ABC248 C Dice Sum | 和が K 以下になる数列の個数 | **メモ化再帰** `solve(i, sum)` | `abc/248/c.cpp` |
| （スニペット） | 0-1 ナップサック | 1 次元 `dp` を逆順ループで更新 | `snippets/dp.cpp` |
| ABC254 B Practical Computing | パスカルの三角形 | `a[i][j] = a[i-1][j-1] + a[i-1][j]` | `abc/254/b.cpp` |

---

## 8. グラフ・木

### DFS / BFS

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ATC001 A 深さ優先探索 | グリッドで s から g に行けるか | グリッド DFS（訪問状況を表示するデバッグ関数付き） | `atc/001/a.cpp` |
| ABC126 D Even Relation | 同色の頂点間距離が偶数になるよう木を 2 色に塗る | 辺の重みが奇数なら色を反転して DFS | `abc/126/d.cpp` |
| ABC204 C Tour | 到達可能な (始点, 終点) の組の数 | 全頂点から DFS | `abc/204/c.cpp` |
| ABC226 C Martial artist | 技 N を覚えるのに必要な時間 | 依存している技を DFS でたどって合計 | `abc/226/c.cpp` |
| ABC270 C Simple path | 木上の X→Y のパス | DFS + `deque` で経路を積み、Y で止める | `abc/270/c.cpp` |
| ABC277 C Ladder Takahashi | はしごで行ける最も高い階 | 階番号が大きいので `map<int, vector<int>>` を隣接リストにして DFS | `abc/277/c.cpp` |
| ABC284 C Count Connected Components | 連結成分の数 | 未訪問の頂点から DFS した回数 | `abc/284/c.cpp` |
| ABC350 D New Friends | 友達の友達をつなぎ切るまでに増える辺の数 | 連結成分ごとに sz(sz−1)/2 を足して M を引く。**再帰 DFS / スタック DFS / BFS / Union-Find を全部書いて比較** | `abc/350/d.cpp` |
| ABC239 E Subtree K-th Max | 部分木の K 番目に大きい値（K ≤ 20） | 子の上位 20 個をマージしながら DFS | `abc/239/e.cpp` |
| ABC228 B Takahashi's Secret | 秘密が伝わる人数 | 関数グラフ（A_i へ 1 本）を訪問済みまでたどる | `abc/228/b.cpp` |
| ABC445 C Sugoroku Destination | 各マスから最終的に止まるマス | 後ろから `a[i] = a[a[i]-1]` で確定させる | `abc/445/c.cpp` |
| ABC383 C Humidifier 3 | 加湿器から距離 D 以内の床マスの数 | **多始点 BFS** | `abc/383/c.cpp` |
| ABC442 C Peer Review | 利害関係のない 3 人の選び方 | 隣接していない人数 s から C(s, 3) | `abc/442/c.cpp` |
| 典型90 078 Easy Graph Problem | 自分より番号の小さい隣接点がちょうど 1 つの頂点の数 | 隣接リストを数えるだけ | `typical90/078.cpp` |

### Union-Find

| 問題 | 内容 | ファイル |
| --- | --- | --- |
| ATC001 B Union Find | 経路圧縮 + union by size（`root` / `unite` / `same` / `size`） | `snippets/union_find.cpp` |
| ABC350 D New Friends | rank 付きの UnionFind クラス | `abc/350/d.cpp` |

---

## 9. スタック・キュー・優先度付きキュー

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC240 D Strange Balls | k が k 個並ぶと消える筒 | (値, 連続数) のペアをスタックに積む | `abc/240/d.cpp` |
| ABC283 D Scope | 括弧の中で箱に同じ文字が 2 つ入らないか | 文字をスタックに積み、`)` で `(` まで取り出して箱から消す | `abc/283/d.cpp` |
| ABC394 D Colorful Bracket Sequence | 3 種類の括弧の対応チェック | スタック | `abc/394/d.cpp` |
| ABC243 D Moves on Binary Tree | 完全二分木を U/L/R で移動 | `U` で直前の L/R を打ち消してから、シフト演算で移動 | `abc/243/d.cpp` |
| ABC247 D Cylinder | 筒に (値 x を c 個) 入れる / 先頭から c 個取り出して和 | `deque` に (値, 個数) を詰めて部分的に取り出す | `abc/247/d.cpp` |
| ABC389 C Snake Queue | 先頭のヘビが抜けるキューで k 番目の頭の位置 | 先頭のオフセットを持ち、`vector` に (開始位置, 長さ) を積む | `abc/389/c.cpp` |
| ABC446 C Omelette Restaurant | 卵の消費と D 日での廃棄 | 仕入れ日を `queue` に積み、古いものから捨てる | `abc/446/c.cpp` |
| 典型90 061 Deck | 山札の上下にカードを足し、x 番目を答える | `deque` の `push_front` / `push_back` | `typical90/061.cpp` |
| ABC476 C Third Largest Number | 各時点での 3 番目に大きい値 | 最小ヒープ `priority_queue<…, greater<>>` をサイズ 3 に保つ | `abc/476/c.cpp` |

---

## 10. map / set・個数管理

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC127 D Integer Cards | カードを書き換えて総和を最大化 | 値→枚数の `map` を大きい順に N 枚取る | `abc/127/d.cpp` |
| ABC206 C Swappable | A_i ≠ A_j のペアの数 | 全ペア − 同じ値どうしのペア | `abc/206/c.cpp` |
| ABC243 C Collision 2 | 左右に歩く人がぶつかるか | y 座標ごとに「R の最小 x < L の最大 x」を判定 | `abc/243/c.cpp` |
| ABC253 C Max - Min Query | 追加・削除しながら max − min | `map` を multiset 代わりに使い、`begin` / `rbegin` | `abc/253/c.cpp` |
| ABC273 C (K+1)-th Largest Number | 自分より大きい値が K 種類ある要素の個数 | `map` を降順にたどる | `abc/273/c.cpp` |
| ABC278 C FF | フォロー / 解除 / 相互フォローの判定 | `set<pair>` | `abc/278/c.cpp` |
| ABC251 C Poem Online Judge | オリジナルの中で最高得点の提出 | `set` で初出だけ採用 | `abc/251/c.cpp` |
| ABC226 B Counting Arrays | 異なる数列の個数 | `set<vector<int>>` | `abc/226/b.cpp` |
| 典型90 027 Sign Up Requests | 初めて登録されたユーザー名の日 | `set::insert(...).second` で初出判定 | `typical90/027.cpp` |
| ABC391 C Pigeonhole Query | 2 羽以上いる巣の数 | 鳩→巣、巣→羽数の 2 配列で差分更新 | `abc/391/c.cpp` |
| ABC250 C Adjacent Swaps | ボールを右隣と入れ替えるクエリ | 値→位置、位置→値の 2 配列を同時に swap | `abc/250/c.cpp` |
| ABC406 D Garbage Removal | 行・列ごとにゴミを消すクエリ | 行・列ごとのゴミ番号リスト + 削除済みフラグ | `abc/406/d.cpp` |
| ABC459 C Drop Blocks | 列が揃うと 1 段消えるテトリス風のクエリ | 「高さ h 以上の列の数」を配列で管理 | `abc/459/c.cpp` |

---

## 11. 貪欲・ソート

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC229 C Cheese | 重さ W までチーズを載せて美味しさ最大 | 単価の降順に詰める | `abc/229/c.cpp` |
| ABC246 C Coupon | X 円引きクーポン K 枚で総額最小 | まず X 円ずつ引き切り、余りを大きい順に 0 にする | `abc/246/c.cpp` |
| ABC203 C Friends and Travel costs | 友達からお金をもらいながらどこまで進めるか | 村の位置でソートして順に足す | `abc/203/c.cpp` |
| ABC208 C Fair Candy Distribution | 余りのお菓子を番号の小さい人から配る | 番号でソートして配る | `abc/208/c.cpp` |
| ABC209 C Not Equal | 全部異なる数列の個数 | 昇順ソートして (C_i − i) を掛ける（mod） | `abc/209/c.cpp` |
| ABC132 C Divide the Problems | 難易度でちょうど半分に分ける K の数 | ソートして中央 2 要素の差 | `abc/132/c.cpp` |
| ABC135 C City Savers | 勇者が倒せるモンスターの最大数 | 左の街から順に倒す | `abc/135/c.cpp` |
| ABC136 C Build Stairs | 1 ずつ下げて広義単調増加にできるか | 後ろから最小値を見る | `abc/136/c.cpp` |
| ABC254 C K Swap | K 離れた要素の交換だけでソートできるか | i mod K ごとにソートして並べ直し、全体のソートと比較 | `abc/254/c.cpp` |
| ABC257 C Robot Takahashi | 体重の閾値で大人・子供を判定し正解数を最大化 | 体重でソートし、閾値をずらしながら正解数を更新（同じ体重に注意） | `abc/257/c.cpp` |
| ABC431 C Robot Factory | 頭 K 個と体 K 個を組めるか | 小さい頭 K 個と大きい体 K 個を対応させる | `abc/431/c.cpp` |
| ABC441 C Sake or Water | 確実に X 以上飲むのに必要な杯数 | 降順ソートし、水が最大限混じる最悪ケースで数える | `abc/441/c.cpp` |
| ABC444 C AtCoder Riko | 棒の長さの候補 | ソートして両端ペアの和が一定かを確認 | `abc/444/c.cpp` |
| ABC461 C Variety | 色の種類数の制約付きで価値を最大化 | 色ごとの最大値を M 個選び、残りから K−M 個 | `abc/461/c.cpp` |
| ABC049 C Daydream | dream/dreamer/erase/eraser をつなげて S を作れるか | **文字列を反転**して前から貪欲にマッチ | `abs/10_abc049_c.cpp` |
| ABC088 B Card Game for Two | 交互に最大値を取る | 降順ソート | `abs/07_abc088_b.cpp` |

---

## 12. 数学

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC253 D FizzBuzz Sum Hard | A の倍数でも B の倍数でもない数の和 | **包除原理** + 等差数列の和 + lcm | `abc/253/d.cpp` |
| ABC226 D Teleportation | 必要な魔法の種類数 | 差ベクトルを gcd で割って正規化し `set` へ | `abc/226/d.cpp` |
| 典型90 022 Cubic Cake | 直方体を立方体に切る回数 | 3 辺の gcd | `typical90/022.cpp` |
| ABC185 C Duodecim Ferra | 棒を 12 本に切る方法の数 | C(L−1, 11) を掛けて割ってを交互に（オーバーフロー回避） | `abc/185/c.cpp` |
| ABC193 C Unexpressed | a^b（b ≥ 2）で表せない数の個数 | √N まで回して累乗を `unordered_set` に入れて引く | `abc/193/c.cpp` |
| ABC174 C Repsept | 7, 77, 777, … で最初に K の倍数になるもの | 余りを `a[i] = (10 a[i-1] + 7) % K` で追う（K 回で打ち切り） | `abc/174/c.cpp` |
| ABC139 D ModSum | Σ i mod P_i の最大 | N(N−1)/2 | `abc/139/d.cpp` |
| ABC245 D Polynomial division | 積の多項式 C と A から B を復元 | 多項式の筆算（高次から） | `abc/245/d.cpp` |
| ABC389 D Squares in Circle | 円に完全に入るマスの数 | 座標を 2 倍して整数化し、x を増やしながら y を減らす | `abc/389/d.cpp` |
| ABC191 D Circle Lattice Points | 円内の格子点の数 | 小数を 10^4 倍して整数で扱う | `abc/191/d.cpp` |
| ABC126 C Dice and Coin | 勝つ確率 | 各出目で 2 倍を繰り返す確率を足す（小数 9 桁で出力） | `abc/126/c.cpp` |
| ABC268 C Chinese Restaurant | テーブルを回して喜ぶ人数を最大化 | 各人が喜ぶ回転数 3 通りを数える | `abc/268/c.cpp` |
| ABC429 C Odd One Subsequence | 2 つ同じ・1 つ違う組の数 | 値ごとの個数 c から C(c, 2) × (N − c) | `abc/429/c.cpp` |
| ABC456 C Not Adjacent | 隣が全部異なる部分文字列の数 | 同じ文字が隣接する箇所で区切り、長さ L ごとに L(L+1)/2 | `abc/456/c.cpp` |
| ABC458 C C Stands for Center | C が中央にある奇数長部分文字列の数 | 各 C について min(i+1, len−i) | `abc/458/c.cpp` |
| ABC195 C Comma | 1〜N のカンマの総数 | 1000, 10^6, … の境界ごとに加算 | `abc/195/c.cpp` |
| ABC196 C Doubled | i を 2 回並べた数が N 以下になる個数 | i を増やしながら `stoll(to_string(i) + to_string(i))` | `abc/196/c.cpp` |
| ABC239 B Integer Division | 負の数を含む X / 10 の切り捨て | 余りが負なら 1 引く | `abc/239/b.cpp` |
| ABC244 D Swap Hats | 10^18 回の交換で一致させられるか | 置換の偶奇（巡回置換かどうか） | `abc/244/d.cpp` |
| ABC050 C Lining Up | 左右の人数の差の報告と矛盾しない並びの数 | ソートして差の値が 2 個ずつあるか確認し、2^(N/2) | `abc/050/c.cpp` |
| ABC086 C Traveling | 時刻 t に (x, y) にいられるか | マンハッタン距離 ≤ 時間、かつ偶奇が一致 | `abs/11_abc086_c.cpp` |
| 典型90 024 Select +/- One | ちょうど K 回の ±1 で A を B にできるか | 差の総和 ≤ K かつ偶奇が一致 | `typical90/024.cpp` |
| 典型90 067 Base 8 to 9 | 8 進数→9 進数にして 8 を 5 に置換を K 回 | 10 進数を経由して変換 | `typical90/067.cpp` |
| ABC138 C Alchemist | 具材を 2 つずつ合成した価値の最大 | 小さい順に平均を取る | `abc/138/c.cpp` |
| （スニペット） | 数学関数集 | gcd / lcm、切り上げ、負の数の切り捨て、平方数判定、桁和、包除原理 | `snippets/math.cpp` |
| （スニペット） | mod 計算 | 繰り返し二乗法、拡張ユークリッドの逆元、階乗による nCk、パスカルの三角形 | `snippets/mod.cpp` |

---

## 13. 文字列

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC279 B LOOKUP | T が S の部分文字列か | 開始位置を全探索。`size()` は先に `int` に入れる | `abc/279/b.cpp` |
| ABC279 C RANDOM | 列を並べ替えて一致するか | 各列を文字列にしてソートし比較（転置） | `abc/279/c.cpp` |
| ABC381 C 11/22 Substring | 1…1/2…2 型の最長部分文字列 | `/` を中心に左右へ広げる | `abc/381/c.cpp` |
| ABC386 C Operate 1 | 1 回の挿入・削除・置換で一致させられるか | 前からと後ろからの一致長の和で判定 | `abc/386/c.cpp` |
| ABC447 C Insert and Erase A | A の挿入・削除だけで一致させる最小回数 | 「A 以外の文字列」と「間の A の個数」に分解して比較 | `abc/447/c.cpp` |
| ABC409 D String Rotation | 1 区間を左回転して辞書順最小 | 最初に下降する位置の文字を、それより大きい文字の手前へ移す | `abc/409/d.cpp` |
| ABC282 C String Delimiter | 引用符の外のカンマだけ置換 | 引用符の内外フラグ | `abc/282/c.cpp` |
| ABC283 C Cash Register | `00` ボタンを使った最小押下回数 | `00` が続く箇所をまとめて数える | `abc/283/c.cpp` |
| ABC394 C Debug | `WA` を `AC` に置き換え続ける | `WA` の位置から左へ連鎖的に書き換える | `abc/394/c.cpp` |
| ABC230 B Triple Metre | `oxx` の繰り返しに S が含まれるか | 長い `oxxoxx…` を作って全探索 | `abc/230/b.cpp` |

---

## 14. グリッド

| 問題 | どんな問題 | やり方 | ファイル |
| --- | --- | --- | --- |
| ABC191 C Digital Graffiti | 多角形の頂点数 | 2×2 ブロックで `#` が 1 個か 3 個の箇所を数える | `abc/191/c.cpp` |
| ABC241 C Connect 6 | 2 マス塗って 6 連続を作れるか | 縦・横・斜め 2 方向の 6 マスで `#` が 4 個以上か | `abc/241/c.cpp` |
| ABC390 C Paint to make a rectangle | `?` を塗って `#` を長方形にできるか | `#` の外接矩形の中に `.` がないか | `abc/390/c.cpp` |
| ABC355 C Bingo 2 | 何ターン目にビンゴするか | 行・列・対角線ごとのカウンタ | `abc/355/c.cpp` |
| ABC239 C Knight Fork | 2 点の両方からナイトの距離にある点があるか | 8 方向 × 8 方向で一致を調べる | `abc/239/c.cpp` |
| ABC258 B Number Box | 8 方向に N マス読んだ最大の数 | 8 方向 × 全始点（端はループ） | `abc/258/b.cpp` |
| ABC197 B Visibility | あるマスから見えるマスの数 | 4 方向に壁まで伸ばす | `abc/197/b.cpp` |
| 典型90 004 Cross Sum | 各マスの行和 + 列和 | 行和・列和を前計算し、自分を 1 回引く | `typical90/004.cpp` |

---

## 15. シミュレーション・実装（主に A / B）

A / B 問題の多くは問題文どおりの実装で、使っている小技は次のとおり。

- **桁の操作**: `% 10` と `/ 10` で桁を取り出す（ABC094 B、ABC136 B、ABC273 B Broken Rounding）
- **文字コード**: `tolower` / `toupper`（ABC126 A）、`char(N)`（ABC252 A）、`c - '0'` / `c - 'a'`
- **ソートの比較関数**: ラムダで文字列長順（ABC394 B）、`pair` に `-P` を入れて降順を表現（ABC128 B）
- **出現回数を配列や map で数える**: ABC241 B Pasta、ABC245 B Mex、ABC248 A、ABC386 A、ABC473 B
- **小数の出力**: `printf("%.6lf")` など（ABC138 B、ABC239 A、ABC246 B）
- **時刻の扱い**: `printf("%d:%02d")`（ABC258 A When?）、24 時間全探索（ABC278 B）
- **インタラクティブ問題**: 出力して `cin` で返事を受け取る（ABC244 C Yet Another AtCoder Game、`abc/244/c.cpp`）

---

## 16. 問題ごとの考察メモ

### ABC126

**A - Changing a Character**
- S の K 文字目を小文字にして出力するだけ。`tolower` を使う。

**B - YYMM or MMYY**
- 4 桁を数値で読み、`/ 100` で上 2 桁、`% 100` で下 2 桁を取る。
- 月として正しいのは 01〜12。
- 上下とも月として正しければ `AMBIGUOUS`、上だけなら `MMYY`、下だけなら `YYMM`、どちらでもなければ `NA`。

**C - Dice and Coin**
- 問題文どおりにシミュレーションする。
- 出目 i ごとに、得点が K 以上になるまで 2 倍を繰り返し、そのたびに確率を 1/2 にする。確率 1/N × (1/2)^回数 を足していく。
- 小数点以下 9 桁で出力する。

**D - Even Relation**
- 同じ色の 2 頂点間の距離が偶数になるよう、木を 2 色に塗り分ける。
- 辺の長さが奇数なら色を入れ替え、偶数ならそのまま。奇数 + 奇数 = 偶数なので条件を満たす。
- 全頂点ペアを調べると O(N^2) で間に合わないので、隣接リストを作って DFS で O(V + E)。

### ABC178

**A - Not**（[解説](https://atcoder.jp/contests/abc178/editorial/103)）
- `if` 文で解ける。`1 - x` という数式でも解ける。

**B - Product Max**（[解説](https://atcoder.jp/contests/abc178/editorial/102)）
- 最大値の候補は両端どうしの積の 4 通り。
- 自分の書き方 `max(max(a * c, max(a * d, b * c)), b * d)` は読みにくかった。解説の `max(max(a * c, a * d), max(b * c, b * d))` の方がすっきりする（`max({a * c, a * d, b * c, b * d})` とも書ける）。

**C - Ubiquity**（[解説](https://atcoder.jp/contests/abc178/editorial/104)）
- 本番では解けなかった。
- 「0 と 9 を両方含む」をそのまま数えようとせず、**余事象**を考える。0 を含まない列、9 を含まない列を全体から引き、両方含まない列を足し戻す（**包除原理**）。
- 答え: 10^N − 9^N − 9^N + 8^N（mod 10^9+7）。

---

## 17. コンパイルできなかったファイルの修正

2026-11-08 に、コンパイルが通らなかったファイルを直した。今は全ファイルが `g++-16 -std=gnu++23` でコンパイルできる。

| 原因 | 直し方 | ファイル |
| --- | --- | --- |
| `Yes` / `No`、`YES` / `NO`、`INF`、`MOD`（998244353）、`ALL` の定義がない | `snippets/template.cpp` と同じ定義を `using namespace std;` の直後に足した | `abc/127/c`, `133/a`, `135/b`, `136/c`, `141/c`, `149/c`, `185/a`, `191/a`, `193/b`, `194/b`, `195/a`, `208/a`, `229/a`, `230/b`, `241/b`, `241/c`, `242/c`, `243/c`, `244/d`, `246/c`, `247/b`, `248/c`, `249/b` |
| 変数 `sum` を 2 回宣言していた | 全体の和の方を `total` に変えた | `abc/384/d` |
| `main` の中にテンプレートを貼り付けていた | 貼り付けた部分を消し、未定義の `out()` を `cout` にした | `abc/194/a` |
