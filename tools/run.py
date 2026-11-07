#!/usr/bin/env python3
"""make test から呼ぶ。1 ケース実行して「実行時間(ms) 打ち切ったか(0/1) 終了コード」を出力する。

  使い方: python3 tools/run.py 打ち切りms 実行ファイル 入力ファイル 出力ファイル
  終了コードはシグナルで落ちたとき 128 + シグナル番号 (シェルと同じ)
  実行時間は子プロセスの起動から終了までなので、Python 自体の起動時間は含まない。
"""

import subprocess
import sys
import time


def main():
    if len(sys.argv) != 5:
        sys.exit(f"usage: {sys.argv[0]} limit_ms bin in out")
    limit_ms, bin_path, in_path, out_path = int(sys.argv[1]), *sys.argv[2:]

    with open(in_path) as fin, open(out_path, "w") as fout:
        start = time.perf_counter()
        p = subprocess.Popen([bin_path], stdin=fin, stdout=fout)
        killed = 0
        try:
            p.wait(timeout=limit_ms / 1000)
        except subprocess.TimeoutExpired:
            p.kill()
            p.wait()
            killed = 1
        ms = round((time.perf_counter() - start) * 1000)

    code = p.returncode
    if code < 0:  # シグナルで終了 (Python では -シグナル番号)
        code = 128 - code
    print(ms, killed, code)


if __name__ == "__main__":
    main()
