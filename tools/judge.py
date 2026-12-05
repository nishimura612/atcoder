#!/usr/bin/env python3
"""make test から呼ぶ。testdir/*.in を流して *.out と比べ、AC / WA / TLE / RE と実行時間を表示する。"""

import argparse
import glob
import os
import re
import subprocess
import sys
import tempfile
import time


def run(bin_path, in_path, out_path, limit_ms):
    """(実行時間 ms, 打ち切ったか, 終了コード) を返す。"""
    with open(in_path) as fin, open(out_path, "w") as fout:
        start = time.perf_counter()
        p = subprocess.Popen([bin_path], stdin=fin, stdout=fout)
        killed = False
        try:
            p.wait(timeout=limit_ms / 1000)
        except subprocess.TimeoutExpired:
            p.kill()
            p.wait()
            killed = True
        ms = round((time.perf_counter() - start) * 1000)
    code = p.returncode
    if code < 0:  # シグナルで落ちたらシェルと同じ 128 + シグナル番号にする
        code = 128 - code
    return ms, killed, code


def normalize(text):
    """diff -bB と同じ: 空白の量の違い・行末の空白・空行を無視する (行頭の空白の有無は区別する)。"""
    lines = (re.sub(r"\s+", " ", line).rstrip() for line in text.split("\n"))
    return [line for line in lines if line]


def read(path):
    try:
        with open(path) as f:
            return f.read()
    except FileNotFoundError:
        return ""


def indent(text):
    return "".join("    " + line + "\n" for line in text.splitlines())


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--tl", type=int, required=True, help="実行時間制限 (ms)")
    ap.add_argument("--kill", type=int, required=True, help="TL を超えてからさらに待つ時間 (ms)")
    ap.add_argument("bin")
    ap.add_argument("testdir")
    a = ap.parse_args()

    cases = sorted(glob.glob(os.path.join(a.testdir, "*.in")))
    if not cases:
        sys.exit(f"{a.testdir} に .in がありません")

    fd, tmp = tempfile.mkstemp()
    os.close(fd)
    try:
        # macOS は新しい実行ファイルの初回起動が 200 ms ほど遅いので、1 回空回ししておく
        run(a.bin, cases[0], os.devnull, a.tl)

        passed = failed = max_ms = 0
        for in_path in cases:
            name = os.path.basename(in_path)[: -len(".in")]
            expected = read(in_path[: -len(".in")] + ".out")
            ms, killed, code = run(a.bin, in_path, tmp, a.tl + a.kill)
            actual = read(tmp)
            max_ms = max(max_ms, ms)

            if killed:
                verdict, note = "TLE", f"({ms} ms で打ち切り)"
            elif code != 0:
                verdict, note = "RE", f"(終了コード {code})"
            elif normalize(actual) != normalize(expected):
                verdict, note = "WA", ""
            elif ms > a.tl:
                verdict, note = "TLE", f"(制限 {a.tl} ms)"
            else:
                verdict, note = "AC", ""

            print(f"  {verdict:<3} {name:<10} {ms:5d} ms {note}".rstrip())
            if verdict == "AC":
                passed += 1
            else:
                failed += 1
            if verdict in ("WA", "RE"):
                print("  --- expected")
                print(indent(expected), end="")
                print("  --- actual")
                print(indent(actual), end="")
    finally:
        os.remove(tmp)

    print(f"{passed} passed, {failed} failed (最大 {max_ms} ms)")
    return 1 if failed else 0


if __name__ == "__main__":
    sys.exit(main())
