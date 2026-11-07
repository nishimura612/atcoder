#!/usr/bin/env python3
"""make stress から呼ぶランダムテスト。

生成器 (<問題>_gen.py の gen(r)) で作った入力を、本番の解と愚直解の両方に流して出力を比べる。
食い違ったら入力と両方の出力を表示し、testdir に stress-<番号>.in / .out (愚直解の出力) として保存する。
"""

import argparse
import importlib.util
import os
import random
import subprocess
import sys

# 生成器を import したときに <問題>/__pycache__/ を作らない
sys.dont_write_bytecode = True


def load_gen(path):
    spec = importlib.util.spec_from_file_location("gen_module", path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    if not hasattr(mod, "gen"):
        sys.exit(f"{path} に gen(r) 関数がありません")
    return mod.gen


def run(bin_path, inp, timeout):
    """(出力, 判定) を返す。判定は None (正常) / "TLE" / "RE(終了コード)"。"""
    try:
        p = subprocess.run([bin_path], input=inp, capture_output=True, text=True, timeout=timeout)
    except subprocess.TimeoutExpired as e:
        out = e.stdout.decode() if isinstance(e.stdout, bytes) else (e.stdout or "")
        return out, "TLE"
    if p.returncode != 0:
        return p.stdout, f"RE(終了コード {p.returncode})"
    return p.stdout, None


def indent(s):
    s = s.rstrip("\n")
    return "\n".join("    " + line for line in s.split("\n")) if s else "    (空)"


def next_free(testdir):
    i = 1
    while os.path.exists(os.path.join(testdir, f"stress-{i}.in")):
        i += 1
    return os.path.join(testdir, f"stress-{i}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--main", required=True)
    ap.add_argument("--naive", required=True)
    ap.add_argument("--gen", required=True)
    ap.add_argument("--testdir", required=True)
    ap.add_argument("--count", type=int, default=500)
    ap.add_argument("--seed", type=int, default=None)
    ap.add_argument("--timeout", type=float, default=5.0)
    a = ap.parse_args()

    gen = load_gen(a.gen)
    base = a.seed if a.seed is not None else random.randrange(1 << 30)
    print(f"{a.count} 回試す (SEED={base})")

    for i in range(a.count):
        seed = base + i
        inp = gen(random.Random(seed))
        if not isinstance(inp, str):
            sys.exit("gen(r) は入力全体を文字列で返してください")
        if not inp.endswith("\n"):
            inp += "\n"

        expected, err_naive = run(a.naive, inp, a.timeout)
        if err_naive:
            print(f"\n愚直解が {err_naive} になりました (seed={seed})。愚直解か生成器を確認してください。")
            print("  --- input")
            print(indent(inp))
            return 1

        actual, err = run(a.main, inp, a.timeout)
        # 空白や空行の違いは無視して、トークン列で比べる
        if err or expected.split() != actual.split():
            kind = err or "WA"
            print(f"\n{i + 1} 回目で {kind} (seed={seed})")
            print("  --- input")
            print(indent(inp))
            print("  --- expected (愚直解)")
            print(indent(expected))
            print("  --- actual")
            print(indent(actual))
            os.makedirs(a.testdir, exist_ok=True)
            stem = next_free(a.testdir)
            with open(stem + ".in", "w") as f:
                f.write(inp)
            with open(stem + ".out", "w") as f:
                f.write(expected)
            print(f"\n{stem}.in / .out に保存しました (make test でも流れます)")
            return 1

        if (i + 1) % 100 == 0:
            print(f"  {i + 1} 回 OK")

    print(f"{a.count} 回すべて一致")
    return 0


if __name__ == "__main__":
    sys.exit(main())
