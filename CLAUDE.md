# CLAUDE.md

AtCoder を C++ で解くためのリポジトリ。概要は README.md、make の使い方は docs/tools.md。

## コマンド

```sh
make test  F=abc/486/a.cpp        # サンプルで判定（解答を変えたら必ず流す）
make debug F=abc/486/a.cpp < in   # _GLIBCXX_DEBUG 付きで実行
make stress F=abc/486/c.cpp       # 愚直解 c_naive.cpp と比べる
make new C=abc487 / make dl C=abc487
make clean
```

- Mac（Homebrew の g++-16）と WSL（g++-13）の両方で使っている。どちらでも動くように書く（`sed -i` や `stat` の BSD / GNU の違いに注意）。
- WSL の g++-13 は C++23 の一部（`std::print` など）に対応していない。
- 実行ファイルは拡張子なしで `.cpp` の隣にでき、`.gitignore` で無視される。

## 構成

- `abc/486/c.cpp` と同じフォルダーの `test/c/*.in` / `*.out` が 1 問分。`c_naive.cpp` / `c_gen.py` は `make stress` 用。
- `snippets/template.cpp` が `make new` のひな形。`snippets/` のほかのファイルはアルゴリズムごとの例で、どれも単体でコンパイルできる。
- `lib/atcoder/` は AtCoder Library v1.5.1。手を入れない。
- `tools/judge.py`（`make test`）と `tools/stress.py`（`make stress`）は Python 標準ライブラリだけで書く。

## 書き方

- 解答はテンプレートのマクロ（`rep`、`ll`、`chmin` など）を使い、`.clang-format`（Google ベース、インデント 4）に合わせる。出力の改行は `'\n'`。
- ドキュメントとコメントは日本語で、短く書く。コードを読めば分かることはコメントにしない。
- 解答を書き直したり方針を変えたりしたら、`docs/problem-notes.md`（考察メモ）と `docs/algorithms.md`（手法別の一覧）を確認する。

## コミット

- Conventional Commits で、説明は日本語: `feat: ABC486の結果を追加`、`fix: ...`、`docs: ...`、`refactor: ...`。
- 解答の追加は `feat`、ドキュメントと考察メモは `docs`、Makefile や環境は `build` か `chore`。
- 解答の追加とそれ以外の変更は別のコミットにする。push はユーザーに頼まれたときだけ。
