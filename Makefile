# AtCoder 用ビルド補助。使い方は docs/tools.md

# 一番新しい g++-NN を使う (Mac の Homebrew は g++-16、WSL は g++-13 など)
ifeq ($(origin CXX),default)
CXX := $(firstword $(foreach v,16 15 14 13 12 11,$(shell command -v g++-$(v) 2>/dev/null)) g++)
endif

FLAGS         := -std=gnu++23 -Wall -Wextra -I$(CURDIR)/lib
FLAGS_release := $(FLAGS) -O2
FLAGS_debug   := $(FLAGS) -O0 -g -D_GLIBCXX_DEBUG

TEMPLATE := snippets/template.cpp
P        ?= a b c d e f g
TL       ?= 2000
# make login で作る。ブラウザの REVEL_SESSION を oj に渡すためのもの (リポジトリの外に置く)
COOKIE   := $(HOME)/.config/atcoder/cookie.jar
# TL を超えてから打ち切るまでの猶予 (ms)
TLE_KILL := 3000
N        ?= 500
SEED     ?=

# F は VS Code から絶対パスで渡ってくることもある
REL     := $(patsubst $(CURDIR)/%,%,$(F))
BIN     := $(basename $(F))
DIR     := $(dir $(F))
NAME    := $(notdir $(BIN))
TESTDIR := $(DIR)test/$(NAME)
NAIVE   := $(DIR)$(NAME)_naive.cpp
GEN     := $(DIR)$(NAME)_gen.py
# abc/483/a.cpp → abc483
FCONTEST := $(word 1,$(subst /, ,$(REL)))$(word 2,$(subst /, ,$(REL)))
# C=abc483 → abc/483
CDIR := $(shell echo "$(C)" | sed -E 's|^([a-z]+)([0-9]+)$$|\1/\2|')

# プリコンパイル済みヘッダ。Mac / WSL / Docker の g++ で混ざらないよう置き場所を分ける
PCHROOT := .pch/$(shell $(CXX) -dumpmachine 2>/dev/null)-$(shell $(CXX) -dumpfullversion 2>/dev/null)
PCH      = $(PCHROOT)/$(1)/bits/stdc++.h.gch

# apt / brew の更新ではバージョンが同じでも .gch が使えなくなるので、
# cc1plus が置き換えられた時刻が変わったら作り直す
CC1PLUS  := $(shell $(CXX) -print-prog-name=cc1plus 2>/dev/null)
CC1_TIME := $(shell stat -c %Z "$(CC1PLUS)" 2>/dev/null || stat -f %c "$(CC1PLUS)" 2>/dev/null)
STAMP    := $(PCHROOT)/compiler-$(CC1_TIME)

$(STAMP):
	@mkdir -p $(@D)
	@rm -f $(PCHROOT)/compiler-*
	@touch $@

# stdc++.h は .gch が使えないときの代わり。#include_next で本物を読む
$(PCHROOT)/%/bits/stdc++.h.gch: Makefile $(STAMP)
	@mkdir -p $(@D)
	@echo "プリコンパイル済みヘッダを作成: $@"
	@echo '#include_next <bits/stdc++.h>' > $(@:.gch=)
	@echo '#include <bits/stdc++.h>' > $(PCHROOT)/$*/pch.h
	@$(CXX) $(FLAGS_$*) -x c++-header $(PCHROOT)/$*/pch.h -o $@

# $(call compile,release|debug,ソース.cpp)
compile = $(CXX) $(FLAGS_$(1)) -I$(PCHROOT)/$(1) -Winvalid-pch "$(2)" -o "$(basename $(2))"

.PHONY: new dl login build run test stress debug debug-build clean check-f check-c check-oj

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

# $(call download,ディレクトリ,問題,コンテスト)
define download
	if [ -d "$(1)test/$(2)" ]; then \
		echo "skip   $(1)test/$(2) (既にある)"; \
	else \
		oj --cookie "$(COOKIE)" d "https://atcoder.jp/contests/$(3)/tasks/$(3)_$(2)" -d "$(1)test/$(2)" 2>&1 | grep -E '^\[(SUCCESS|ERROR|FAILURE)\]' | grep -v 'saved to' ; \
		if [ -d "$(1)test/$(2)" ]; then echo "ok     $(1)test/$(2)"; else echo "failed $(3)_$(2) (コンテスト中ならログインが必要: make login)"; fi; \
	fi
endef

# F= ならその 1 問、C= なら全問題 (c_naive.cpp などは飛ばす)
dl: check-oj $(if $(F),,check-c)
ifneq ($(F),)
	@$(call download,$(DIR),$(NAME),$(FCONTEST))
else
	@for f in "$(CDIR)"/*.cpp; do \
		p=$$(basename "$$f" .cpp); \
		case "$$p" in *_*) continue;; esac; \
		$(call download,$(CDIR)/,$$p,$(C)); \
	done
endif

login:
	@python3 tools/atcoder_login.py "$(COOKIE)"

build: check-f $(call PCH,release)
	$(call compile,release,$(F))

debug-build: check-f $(call PCH,debug)
	$(call compile,debug,$(F))

run: build
	@"$(BIN)"

debug: debug-build
	@"$(BIN)"

test: build
	@test -d "$(TESTDIR)" || { echo "$(TESTDIR) がありません (make dl F=$(F) で取得)"; exit 1; }
	@python3 tools/judge.py --tl $(TL) --kill $(TLE_KILL) "$(BIN)" "$(TESTDIR)"

stress: check-f $(call PCH,release)
	@created=0; \
	if [ ! -e "$(NAIVE)" ]; then cp "$(TEMPLATE)" "$(NAIVE)"; echo "create $(NAIVE) (愚直解を書く)"; created=1; fi; \
	if [ ! -e "$(GEN)" ]; then cp snippets/stress_gen.py "$(GEN)"; echo "create $(GEN) (入力の作り方を書く)"; created=1; fi; \
	if [ $$created -eq 1 ]; then echo "書けたらもう一度 make stress F=$(F)"; exit 1; fi
	$(call compile,release,$(F))
	$(call compile,release,$(NAIVE))
	@python3 tools/stress.py --main "$(BIN)" --naive "$(basename $(NAIVE))" --gen "$(GEN)" \
		--testdir "$(TESTDIR)" --count $(N) --timeout $$(( ($(TL) + $(TLE_KILL)) / 1000 )) $(if $(SEED),--seed $(SEED))

clean:
	@find . -path ./.git -prune -o -type f ! -name '*.*' -perm -u+x -print \
		| while read f; do \
			case "$$(file -b "$$f")" in Mach-O*|ELF*) echo "rm $$f"; rm -f "$$f";; esac; \
		done
	@find . -path ./.git -prune -o -type d -name '*.dSYM' -print -exec rm -rf {} +
	@find . -path ./.git -prune -o -type f -name '*.o' -print -exec rm -f {} \;
	@if [ -d .pch ]; then echo "rm -r .pch"; rm -rf .pch; fi
