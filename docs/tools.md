# make と開発環境

[← README に戻る](../README.md)

## make コマンド

リポジトリ直下で実行する。`F=` は絶対パスでもよい。

| コマンド | 内容 |
| --- | --- |
| `make new C=abc483` | `abc/483/a.cpp` 〜 `g.cpp` をテンプレートから作る（`P="a b c d"` で問題を指定、既存は上書きしない） |
| `make dl C=abc483` | 全問題のサンプルを `abc/483/test/<問題>/` に取得 |
| `make dl F=abc/483/a.cpp` | 1 問だけ取得 |
| `make login` | コンテスト中に `make dl` するためのログイン（下の oj を参照） |
| `make test F=abc/483/a.cpp` | サンプルで判定（`TL=4000` で制限時間を変える） |
| `make run F=abc/483/a.cpp` | 手で入力して実行 |
| `make debug F=abc/483/a.cpp` | `-g -D_GLIBCXX_DEBUG` 付きで実行（範囲外アクセスなどで止まる） |
| `make build F=abc/483/a.cpp` | コンパイルだけ（`debug-build` はデバッグ用） |
| `make stress F=abc/483/c.cpp` | ランダム入力で愚直解と比べる（下を参照） |
| `make clean` | 実行ファイルとプリコンパイル済みヘッダを削除 |

- コンパイラは見つかった中で一番新しい `g++-NN`（Mac は `g++-16`、WSL は `g++-13`）。`CXX=g++-14` で指定もできる。
- `bits/stdc++.h` はプリコンパイルして `.pch/` に置いている。初回と、Makefile やコンパイラが変わったあとだけ 2 秒ほど余計にかかる。

### make test

```text
  AC  sample-1      13 ms
  TLE sample-2    1212 ms (制限 1000 ms)
1 passed, 1 failed (最大 1212 ms)
```

- WA / RE のときは期待する出力と実際の出力を表示する。空白の量・空行の違いは無視する。
- 制限 + 3 秒で打ち切る。手元の時間なので、ジャッジとは少しずれる。

### make stress（ランダムテスト）

サンプルは通るのに WA のときに使う。

1. `make stress F=abc/483/c.cpp` → 初回は `c_naive.cpp`（愚直解）と `c_gen.py`（入力生成器）ができる。
2. `c_naive.cpp` に遅くてよいので確実に正しい解を、`c_gen.py` の `gen(r)` に入力を文字列で返すコードを書く。乱数は `r` から取り、値は小さめにする。
3. もう一度 `make stress F=abc/483/c.cpp`。

- 食い違うと入力と両方の出力を表示し、`test/c/stress-1.in` / `.out` に保存する（`make test` やデバッガーでも使える）。
- 回数は `N=500`、シード固定は `SEED=123`。小数の誤差は許容しない。

## AtCoder Library

- `lib/atcoder/` に v1.5.1 がある。テンプレートで `#include <atcoder/all>` 済み（`mint` は `modint998244353`）。
- 読み込むとコンパイルが 1 秒ほど遅くなるので、気になるときは 2 行消す。使い方の例は `snippets/acl_*.cpp`。

## VS Code

| 操作 | 内容 |
| --- | --- |
| ⌘⇧B / Ctrl+Shift+B | `make build`（開いているファイル） |
| テストタスクの実行 | `make test` |
| F5 | デバッガー（[デバッガー](debugger.md)） |
| プレフィックス + Tab | スニペット（[テンプレートとスニペット](templates.md#vs-code-のスニペットvscodecppcode-snippets)） |

- 保存時に `.clang-format`（Google ベース、インデント 4）で整形される。
- 補完の設定（`c_cpp_properties.json`）は OS に合わせて `Mac` / `Linux` が自動で選ばれる。
- ビルドの生成物はエクスプローラーと検索に出ない。
- エディタ右上の ▷ は押さない。設定のないビルドタスクが追加され、⌘⇧B が置き換わる。

## oj

- `uv tool install --python 3.12 --with setuptools online-judge-tools` で入れる（Python 3.12 以降は `setuptools` が必要）。
- 提出はブラウザで行う（`oj login` は動かないことが多い）。
- コンテスト中の問題ページはログインしないと 404 になるので、先に `make login` しておく。ブラウザでログインした状態の Cookie（`REVEL_SESSION`）を貼ると、`~/.config/atcoder/cookie.jar` に保存されて `make dl` が使う。期限が切れたらもう一度実行する。

## WSL（Ubuntu）

```sh
sudo apt install build-essential python3
curl -LsSf https://astral.sh/uv/install.sh | sh
uv tool install --python 3.12 --with setuptools online-judge-tools
```

- VS Code の拡張機能 C/C++ と CodeLLDB を WSL 側に入れる。
- g++-13 は C++23 の一部（`std::print` など）に対応していない。必要なら `g++-14` を入れるか Docker を使う。

## Docker

`docker compose run --rm cp bash` で入る（`gcc:16.2`、`oj` と ccache 入り）。リポジトリは `/work` にマウントされる。
