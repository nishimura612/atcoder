# make と開発環境

[← README に戻る](../README.md)

## make コマンド

リポジトリ直下で実行する。`F=` は相対パスでも絶対パス（VS Code の `${file}`）でもよい。

| コマンド | 内容 |
| --- | --- |
| `make new C=abc483` | `abc/483/a.cpp` 〜 `g.cpp` をテンプレートから作る。既にあるファイルは上書きしない。`P="a b c d"` で問題を指定 |
| `make dl C=abc483` | `abc/483/` の全問題のサンプルを `abc/483/test/<問題>/` にダウンロード（`oj` を使う）。既にあるものはスキップ |
| `make dl F=abc/483/a.cpp` | 1 問だけダウンロード |
| `make test F=abc/483/a.cpp` | サンプルを流して AC / WA / TLE / RE と実行時間を表示 |
| `make run F=abc/483/a.cpp` | コンパイルして、手で入力して実行 |
| `make debug F=abc/483/a.cpp` | `-g` と `_GLIBCXX_DEBUG` 付きでコンパイルして実行（範囲外アクセスなどで止まる） |
| `make debug-build F=...` | ↑のコンパイルだけ（VS Code のデバッガーが使う） |
| `make build F=abc/483/a.cpp` | コンパイルだけ（`abc/483/a` ができる） |
| `make stress F=abc/483/c.cpp` | ランダム入力で愚直解と比べる（下を参照） |
| `make clean` | 実行ファイル、`*.dSYM`、プリコンパイル済みヘッダを削除 |

- コンパイラは見つかった中で一番新しい `g++-NN`（Mac の Homebrew は `g++-16`、WSL の Ubuntu は `g++-13` など）。なければ `g++`。`make test F=... CXX=g++-14` のように指定もできる。オプションは `-std=gnu++23 -O2 -Wall -Wextra`。
- `.cpp` 以外のファイルを `F=` に渡すと、その旨を表示して止まる（VS Code で `launch.json` などを開いたまま実行したときなど）。

### make test

```text
  AC  sample-1      13 ms
  TLE sample-2    1212 ms (制限 1000 ms)
1 passed, 1 failed (最大 1212 ms)
```

- 実行時間制限は `TL=2000`（ms）。問題に合わせて `TL=4000` などで変える。制限 + 3 秒たっても終わらなければ打ち切る。
- WA / RE のときは期待する出力と実際の出力を並べて表示する。比較は空白・空行の違いを無視する。
- 計測は `tools/run.py`。macOS は新しくビルドした実行ファイルの初回起動が 200 ms ほど遅いので、1 回空回ししてから測る。
- 手元の Mac での時間なので、AtCoder のジャッジとは少しずれる。

### make stress（ランダムテスト）

サンプルは通るのに WA のときに使う。

1. `make stress F=abc/483/c.cpp` を実行すると、初回は `c_naive.cpp`（愚直解）と `c_gen.py`（入力生成器）が作られる。
2. `c_naive.cpp` に、遅くてよいので確実に正しい解を書く。
3. `c_gen.py` の `gen(r)` に、入力全体を文字列で返すコードを書く（ひな形は `snippets/stress_gen.py`）。乱数は必ず `r` から取る。値を小さくしておくと、食い違ったときに手で追いやすい。
4. もう一度 `make stress F=abc/483/c.cpp` を実行する。

- 食い違う入力が見つかると、入力・愚直解の出力・実際の出力を表示し、`test/c/stress-1.in` / `.out` に保存する。直したあと `make test` でこのケースも流れる。デバッガーで追うこともできる（[デバッガー](debugger.md)）。
- 回数は `N=500`、乱数のシードを固定するなら `SEED=123`。500 回で 10 秒ちょっと。
- 実体は `tools/stress.py`。出力は空白・改行の違いを無視して比べる。小数の誤差は許容しない。

### プリコンパイル済みヘッダ

- `make build` / `test` / `debug` は `bits/stdc++.h` をプリコンパイルして `.pch/` に置き、ビルドを速くしている（テンプレートで約 2.1 秒 → 約 1.4 秒）。
- 初回と、Makefile を変えたあとの 1 回だけ、作り直しで 2 秒ほど余計にかかる。
- 1 つ 180MB 程度（デバッグ用も作ると約 360MB）。`make clean` で消える。
- 通常用とデバッグ用、コンパイラのターゲットとバージョン（Mac / WSL / Docker）ごとに分けて置いている。

## AtCoder Library

- v1.5.1 のヘッダを `lib/atcoder/` に置いている。`#include <atcoder/all>` と書けば `make` でも VS Code でもそのまま使える。
- `snippets/template.cpp` は最初から読み込んでいる（`using mint = modint998244353;` も定義済み）。読み込むとコンパイルが 1 秒ほど遅くなるので、気になる問題では 2 行消す。
- 使い方の例は `snippets/acl_*.cpp`（[テンプレートとスニペット](templates.md)）。
- Docker 内でも、マウントされたリポジトリの `lib/` をそのまま使う。

## VS Code

| 操作 | 内容 |
| --- | --- |
| ⌘⇧B（WSL では Ctrl+Shift+B） | `make build`（開いているファイル） |
| テストタスクの実行 | `make test`（開いているファイル） |
| F5 | デバッガーを起動（[デバッガー](debugger.md)） |
| プレフィックス + Tab | スニペットを展開（[テンプレートとスニペット](templates.md#vs-code-のスニペットvscodecppcode-snippets)） |

- 設定は `.vscode/` にある: `c_cpp_properties.json`（補完・エラー表示。OS に合わせて `Mac` / `Linux` の構成が自動で選ばれる）、`settings.json`、`tasks.json`、`launch.json`、`cpp.code-snippets`。
- `.cpp` は保存時に `.clang-format`（Google ベース、インデント 4）で整形される（`settings.json`）。C/C++ 拡張機能に同梱の clang-format を使うので、別に入れる必要はない。
- ビルドでできるもの（実行ファイル、`*.dSYM`、`.pch/`、`__pycache__`）は、エクスプローラーと検索に出ないようにしている（`settings.json` の `files.exclude`）。実行ファイルは「隣に同じ名前の `.cpp` があるもの」だけを隠す。
- エディタ右上の ▷（C/C++ 拡張機能の「C/C++ ファイルの実行」）は使わない。押すと `tasks.json` に `-std` もライブラリのパスもないビルドタスクが自動で追加され、⌘⇧B がそれに置き換わる。

## oj（online-judge-tools）

- ホストに入っている。入れ直すときは `uv tool install --python 3.12 --with setuptools online-judge-tools`。
- `setuptools` は、Python 3.12 以降で `distutils` がなくなったため必要。
- 提出はブラウザで行う（`oj` からの AtCoder へのログインは動かないことが多い）。

## WSL（Ubuntu）で使う

Mac と同じリポジトリ・同じ設定で動く（コンパイラと IntelliSense の構成は自動で切り替わる）。最初に次を入れる。

```sh
sudo apt install build-essential python3   # g++ (24.04 なら g++-13)。新しくしたければ g++-14 も入れられる
curl -LsSf https://astral.sh/uv/install.sh | sh
uv tool install --python 3.12 --with setuptools online-judge-tools   # oj
```

- VS Code は WSL に接続した状態で、拡張機能 C/C++ と CodeLLDB（`vadimcn.vscode-lldb`）を WSL 側にインストールする。
- g++-13 は C++23 の一部（`std::print` など）に対応していない。新しい GCC で確かめたいときは Docker（GCC 16）を使う。

## Docker

`docker compose run --rm cp bash` などで入る。リポジトリは `/work` にマウントされる。

- イメージは `gcc:16.2-trixie`。`g++-16` で呼べるようにしてある。
- `oj`（`setuptools` 入り）と ccache が入っている。AtCoder Library はリポジトリの `lib/` を使う。
- Docker 内で `make` するとプリコンパイル済みヘッダは `.pch/aarch64-linux-gnu/` に別に作られるので、ホストのものとは混ざらない。
