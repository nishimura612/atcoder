# AtCoder ノート

C++ で AtCoder を解くためのリポジトリ。解答、テンプレート、ビルド・テスト用の Makefile、これまでの学びをまとめたドキュメントがある。

## コンテストの始め方

リポジトリ直下で実行する（ABC483 の例）。

```sh
make new C=abc483              # abc/483/a.cpp 〜 g.cpp をテンプレートから作る（P="a b c d" で問題を指定）
make dl  C=abc483              # コンテスト開始後、全問題のサンプルを abc/483/test/<問題>/ に取得
make test F=abc/483/a.cpp      # サンプルで判定（AC / WA / TLE / RE と実行時間を表示）
make test F=abc/483/a.cpp TL=4000  # 実行時間制限が 2 秒でない問題（単位 ms）
make run  F=abc/483/a.cpp      # 手で入力して試す
make stress F=abc/483/c.cpp    # ランダム入力で愚直解と比べる（「困ったとき」を参照）
make debug F=abc/483/a.cpp     # _GLIBCXX_DEBUG 付きで実行（範囲外アクセスを検出）
```

- 提出はブラウザで行う。make コマンドの詳細は [docs/tools.md](docs/tools.md)。
- VS Code では、解答の `.cpp` を開いて ⌘⇧B で `make build`、F5 でデバッガー（`sample-1` を入力にして起動）。
- `.cpp` でプレフィックス（`dfs`、`bfs`、`yn` など）を打って Tab を押すとスニペットが展開される。
- `#include <atcoder/all>`（AtCoder Library）はテンプレートで最初から読み込んでいる。

## 困ったとき

| 状況 | やること |
| --- | --- |
| サンプルは通るのに WA | `make stress F=...` で愚直解とランダムに比べる（[詳しく](docs/tools.md#make-stressランダムテスト)） |
| RE になる・値がおかしい | `make debug F=... < 入力` で範囲外アクセスを検出、F5 のデバッガーで 1 行ずつ追う（[詳しく](docs/debugger.md)） |
| TLE | `make test` の実行時間を見る。計算量を見直す（[アルゴリズム別の解答一覧](docs/algorithms.md)） |
| 方針が立たない | 条件を減らした簡単な版から書く。余事象・変わる部分だけ見る、などを試す（[考察メモ](docs/problem-notes.md)） |

## C++ でよくやるミス

- `int` 同士の掛け算はあふれる。10^9 を超えそうなら `long long`、`x * (long long)y` のようにキャストする。
- 割り算の結果を `double` で `==` 比較しない。掛け算に直して整数で比べる。
- `S.size() - T.size()` は符号なしなので負にならない。先に `int` に入れる。
- 大きな配列を関数の中に置かない（スタックがあふれる）。`vector` かグローバル変数にする。

ほかの注意点は [C++ を書くときの注意](docs/cpp-notes.md)。

## ドキュメント

| ファイル | 内容 |
| --- | --- |
| [docs/tools.md](docs/tools.md) | make コマンドの詳細（`test` / `stress` / プリコンパイル済みヘッダ）、AtCoder Library、VS Code、oj、Docker |
| [docs/debugger.md](docs/debugger.md) | VS Code のデバッガーと lldb のコマンド |
| [docs/templates.md](docs/templates.md) | テンプレート、`snippets/` の一覧（AtCoder Library の使い方を含む）、VS Code のスニペット |
| [docs/cpp-notes.md](docs/cpp-notes.md) | C++ を書くときの注意（オーバーフロー、誤差、メモリなど） |
| [docs/algorithms.md](docs/algorithms.md) | アルゴリズム別の解答一覧（全探索、二分探索、DP、グラフなど） |
| [docs/problem-notes.md](docs/problem-notes.md) | 問題ごとの考察メモ |
| [docs/history.md](docs/history.md) | リポジトリの整理の記録 |

## ディレクトリ構成

| パス | 内容 |
| --- | --- |
| `abc/` `arc/` `agc/` | コンテストの解答（`abc/483/c.cpp` のように 1 問 1 ファイル）。サンプルは `abc/483/test/c/` |
| `abs/` `atc/` `typical90/` | AtCoder Beginners Selection、AtCoder の教材、典型 90 問 |
| `snippets/` | テンプレートとアルゴリズムごとの実装例 |
| `lib/atcoder/` | AtCoder Library v1.5.1 |
| `tools/` | `make test` / `make stress` が使うスクリプト |
| `docs/` | ドキュメント |
