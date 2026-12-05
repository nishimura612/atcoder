#!/usr/bin/env python3
"""make login から呼ぶ。ブラウザの REVEL_SESSION を oj の cookie ファイルに書き、ログインできているか確かめる。

コンテスト中の問題ページはログインしないと 404 になる。oj login は画像認証などで通らないことが多いので、
ブラウザでログインした状態の Cookie を使う。
"""

import getpass
import http.cookiejar
import os
import sys
import time
import urllib.error
import urllib.request


class NoRedirect(urllib.request.HTTPRedirectHandler):
    def redirect_request(self, *args, **kwargs):
        return None


def logged_in(jar):
    """ログインしていないと /settings はログインページへリダイレクトされる。"""
    opener = urllib.request.build_opener(urllib.request.HTTPCookieProcessor(jar), NoRedirect)
    req = urllib.request.Request("https://atcoder.jp/settings", headers={"User-Agent": "Mozilla/5.0"})
    try:
        return opener.open(req, timeout=10).status == 200
    except urllib.error.HTTPError:
        return False


def main():
    if len(sys.argv) != 2:
        sys.exit(f"usage: {sys.argv[0]} cookie_file")
    path = sys.argv[1]

    print("ブラウザで atcoder.jp にログインし、開発者ツールで Cookie の REVEL_SESSION の値をコピーする")
    print("  Chrome: F12 → Application → Cookies → https://atcoder.jp")
    print("  Safari: 開発 → Web インスペクタ → ストレージ → Cookie")
    value = getpass.getpass("REVEL_SESSION (入力は表示されない): ").strip()
    if not value:
        sys.exit("値が空です")

    jar = http.cookiejar.LWPCookieJar(path)
    jar.set_cookie(http.cookiejar.Cookie(
        version=0, name="REVEL_SESSION", value=value, port=None, port_specified=False,
        domain="atcoder.jp", domain_specified=False, domain_initial_dot=False,
        path="/", path_specified=True, secure=True, expires=int(time.time()) + 180 * 24 * 3600,
        discard=False, comment=None, comment_url=None, rest={"HttpOnly": None},
    ))

    if not logged_in(jar):
        sys.exit("ログインできませんでした。値が正しいか、ブラウザでログインしているか確認してください")

    os.makedirs(os.path.dirname(path), mode=0o700, exist_ok=True)
    old = os.umask(0o077)
    try:
        jar.save(ignore_discard=True)
    finally:
        os.umask(old)
    os.chmod(path, 0o600)
    print(f"ログインできました。{path} に保存しました")


if __name__ == "__main__":
    main()
