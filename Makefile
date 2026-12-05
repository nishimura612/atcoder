# AtCoder 用ビルド補助
#
# コンテストを始める
#   make new C=abc483            abc/483/a.cpp 〜 g.cpp をテンプレートから作る (P="a b c d" で問題を指定)
#   make dl  C=abc483            abc/483/ の全問題のサンプルを test/<問題>/ にダウンロード
#   make dl  F=abc/483/a.cpp     1 問だけダウンロード
#
# 解く
#   make test  F=abc/483/a.cpp   test/a/*.in を流して *.out と比較 (AC / WA / TLE / RE と実行時間を表示)
#                                実行時間制限は TL=2000 (ms)。問題に合わせて TL=4000 などで変える
#   make run   F=abc/483/a.cpp   コンパイルして標準入力で実行
#   make debug F=abc/483/a.cpp   -g と _GLIBCXX_DEBUG 付きでコンパイルして実行
#   make debug-build F=...       ↑のコンパイルだけ (VS Code のデバッガーが使う)
#   make build F=abc/483/a.cpp   コンパイルだけ (abc/483/a ができる)
#   make stress F=abc/483/c.cpp  ランダム入力で愚直解 c_naive.cpp と比べる (初回は c_naive.cpp と c_gen.py を作る)
#                                回数は N=500、乱数のシードを固定するなら SEED=123
#   make clean                   実行ファイルや *.dSYM、プリコンパイル済みヘッダを削除
#
# bits/stdc++.h はプリコンパイルして .pch/ に置く (初回だけ 2 秒ほどかかる)。
# Makefile やコンパイラが変わったら自動で作り直す。

# コンパイラ: 見つかった中で一番新しい g++-NN を使う (Mac の Homebrew は g++-16、WSL の Ubuntu は g++-13 など)。
# なければ g++。make CXX=g++-14 のように指定すればそれを使う。
ifeq ($(origin CXX),default)
CXX := $(firstword $(foreach v,16 15 14 13 12 11,$(shell command -v g++-$(v) 2>/dev/null)) g++)
endif
# lib/atcoder に AtCoder Library (v1.5.1) を置いている → #include <atcoder/all> が使える
ACL      := -I$(CURDIR)/lib
CXXFLAGS := -std=gnu++23 -O2 -Wall -Wextra $(ACL)
DBGFLAGS := -std=gnu++23 -O0 -g -Wall -Wextra -D_GLIBCXX_DEBUG $(ACL)

# プリコンパイル済みヘッダ。オプションが同じでないと使えないので通常用とデバッグ用を分ける。
# Mac / WSL / Docker の g++ と混ざらないよう、ターゲット名 (aarch64-apple-darwin... など) とバージョンで分ける。
PCHROOT := .pch/$(shell $(CXX) -dumpmachine 2>/dev/null)-$(shell $(CXX) -dumpfullversion 2>/dev/null)
PCH     := $(PCHROOT)/release/bits/stdc++.h.gch
DBGPCH  := $(PCHROOT)/debug/bits/stdc++.h.gch

# apt / brew の更新ではバージョンが同じでも .gch が使えなくなるので、
# cc1plus が置き換えられた時刻が変わったら作り直す
CC1PLUS  := $(shell $(CXX) -print-prog-name=cc1plus 2>/dev/null)
CC1_TIME := $(shell stat -c %Z "$(CC1PLUS)" 2>/dev/null || stat -f %c "$(CC1PLUS)" 2>/dev/null)
STAMP    := $(PCHROOT)/compiler-$(CC1_TIME)
TEMPLATE := snippets/template.cpp
P        ?= a b c d e f g
TL       ?= 2000
# TL を超えてからさらにこれだけ待っても終わらなければ打ち切る (ms)
TLE_KILL := 3000
N        ?= 500
SEED     ?=

# F は相対パスでも絶対パス (VS Code の ${file}) でもよい
REL     := $(patsubst $(CURDIR)/%,%,$(F))
BIN     := $(basename $(F))
DIR     := $(dir $(F))
NAME    := $(notdir $(BIN))
TESTDIR := $(DIR)test/$(NAME)
NAIVE   := $(DIR)$(NAME)_naive.cpp
GEN     := $(DIR)$(NAME)_gen.py
# abc/483/a.cpp → コンテスト abc483、問題 abc483_a
FCONTEST := $(word 1,$(subst /, ,$(REL)))$(word 2,$(subst /, ,$(REL)))
# C=abc483 → abc/483
CDIR := $(shell echo "$(C)" | sed -E 's|^([a-z]+)([0-9]+)$$|\1/\2|')

.PHONY: new dl build run test stress debug debug-build clean check-f check-c check-oj

check-f:
	@test -n "$(F)" || { echo "F=<ファイル.cpp> を指定してください (例: make test F=abc/483/a.cpp)"; exit 1; }
	@test -f "$(F)" || { echo "$(F) が見つかりません"; exit 1; }
	@case "$(F)" in *.cpp) ;; *) echo "$(F) は .cpp ではありません (VS Code では解答の .cpp を開いた状態で実行する)"; exit 1;; esac

check-c:
	@echo "$(C)" | grep -qE '^[a-z]+[0-9]+$$' || { echo "C=<コンテスト名> を指定してください (例: make new C=abc483)"; exit 1; }

check-oj:
	@command -v oj > /dev/null || { echo "oj がありません: uv tool install --python 3.12 --with setuptools online-judge-tools"; exit 1; }

new: check-c
	@mkdir -p "$(CDIR)"
	@for p in $(P); do \
		f="$(CDIR)/$$p.cpp"; \
		if [ -e "$$f" ]; then echo "skip   $$f (既にある)"; else cp "$(TEMPLATE)" "$$f"; echo "create $$f"; fi; \
	done

# 1 問分のダウンロード: $(call download,ディレクトリ,問題,コンテスト)
define download
	if [ -d "$(1)test/$(2)" ]; then \
		echo "skip   $(1)test/$(2) (既にある)"; \
	else \
		oj d "https://atcoder.jp/contests/$(3)/tasks/$(3)_$(2)" -d "$(1)test/$(2)" 2>&1 | grep -E '^\[(SUCCESS|ERROR|FAILURE)\]' | grep -v 'saved to' ; \
		if [ -d "$(1)test/$(2)" ]; then echo "ok     $(1)test/$(2)"; else echo "failed $(3)_$(2)"; fi; \
	fi
endef

dl: check-oj
ifneq ($(F),)
	@$(call download,$(DIR),$(NAME),$(FCONTEST))
else
	@$(MAKE) --no-print-directory check-c C="$(C)"
	@for f in "$(CDIR)"/*.cpp; do \
		p=$$(basename "$$f" .cpp); \
		case "$$p" in *_*) continue;; esac; \
		$(call download,$(CDIR)/,$$p,$(C)); \
	done
endif

$(STAMP):
	@mkdir -p $(@D)
	@rm -f $(PCHROOT)/compiler-*
	@touch $@

# $(call make-pch,出力先,オプション)
# stdc++.h は .gch が使えないときの代わり。#include_next で本物を読む
define make-pch
	@mkdir -p $(dir $(1))
	@echo "プリコンパイル済みヘッダを作成: $(1)"
	@echo '#include_next <bits/stdc++.h>' > $(1:.gch=)
	@echo '#include <bits/stdc++.h>' > $(dir $(1))../pch.h
	@$(CXX) $(2) -x c++-header $(dir $(1))../pch.h -o $(1)
endef

$(PCH): Makefile $(STAMP)
	$(call make-pch,$@,$(CXXFLAGS))

$(DBGPCH): Makefile $(STAMP)
	$(call make-pch,$@,$(DBGFLAGS))

build: check-f $(PCH)
	$(CXX) $(CXXFLAGS) -I$(PCHROOT)/release -Winvalid-pch "$(F)" -o "$(BIN)"

run: build
	@"$(BIN)"

debug-build: check-f $(DBGPCH)
	$(CXX) $(DBGFLAGS) -I$(PCHROOT)/debug -Winvalid-pch "$(F)" -o "$(BIN)"

debug: debug-build
	@"$(BIN)"

test: build
	@test -d "$(TESTDIR)" || { echo "$(TESTDIR) がありません (make dl F=$(F) で取得)"; exit 1; }
	@pass=0; fail=0; max=0; tmp=$$(mktemp); \
	: "macOS は新しい実行ファイルの初回起動が 200 ms ほど遅いので、1 回空回ししておく"; \
	python3 tools/run.py $(TL) "$(BIN)" "$$(ls "$(TESTDIR)"/*.in | head -1)" /dev/null > /dev/null; \
	for in in "$(TESTDIR)"/*.in; do \
		out="$${in%.in}.out"; name=$$(basename "$$in" .in); \
		set -- $$(python3 tools/run.py $$(( $(TL) + $(TLE_KILL) )) "$(BIN)" "$$in" "$$tmp"); \
		ms=$$1; killed=$$2; code=$$3; \
		if [ $$ms -gt $$max ]; then max=$$ms; fi; \
		if [ $$killed -eq 1 ]; then v=TLE; note="($$ms ms で打ち切り)"; \
		elif [ $$code -ne 0 ]; then v=RE; note="(終了コード $$code)"; \
		elif ! diff -qbB "$$tmp" "$$out" > /dev/null; then v=WA; note=""; \
		elif [ $$ms -gt $(TL) ]; then v=TLE; note="(制限 $(TL) ms)"; \
		else v=AC; note=""; fi; \
		printf "  %-3s %-10s %5d ms %s\n" $$v "$$name" $$ms "$$note"; \
		if [ $$v = AC ]; then pass=$$((pass+1)); else fail=$$((fail+1)); fi; \
		if [ $$v = WA ] || [ $$v = RE ]; then \
			echo "  --- expected"; sed 's/^/    /' "$$out"; \
			echo "  --- actual";   sed 's/^/    /' "$$tmp"; \
		fi; \
	done; \
	rm -f "$$tmp"; \
	echo "$$pass passed, $$fail failed (最大 $$max ms)"; \
	test $$fail -eq 0

stress: check-f
	@created=0; \
	if [ ! -e "$(NAIVE)" ]; then cp "$(TEMPLATE)" "$(NAIVE)"; echo "create $(NAIVE) (愚直解を書く)"; created=1; fi; \
	if [ ! -e "$(GEN)" ]; then cp snippets/stress_gen.py "$(GEN)"; echo "create $(GEN) (入力の作り方を書く)"; created=1; fi; \
	if [ $$created -eq 1 ]; then echo "書けたらもう一度 make stress F=$(F)"; exit 1; fi
	@$(MAKE) --no-print-directory build F="$(F)"
	@$(MAKE) --no-print-directory build F="$(NAIVE)"
	@python3 tools/stress.py --main "$(BIN)" --naive "$(basename $(NAIVE))" --gen "$(GEN)" \
		--testdir "$(TESTDIR)" --count $(N) --timeout $$(( ($(TL) + $(TLE_KILL)) / 1000 )) $(if $(SEED),--seed $(SEED))

# 拡張子なしの実行ファイル (Mach-O / ELF) とビルド成果物だけを消す
clean:
	@find . -path ./.git -prune -o -type f ! -name '*.*' -perm -u+x -print \
		| while read f; do \
			case "$$(file -b "$$f")" in Mach-O*|ELF*) echo "rm $$f"; rm -f "$$f";; esac; \
		done
	@find . -path ./.git -prune -o -type d -name '*.dSYM' -print -exec rm -rf {} +
	@find . -path ./.git -prune -o -type f -name '*.o' -print -exec rm -f {} \;
	@if [ -d .pch ]; then echo "rm -r .pch"; rm -rf .pch; fi
