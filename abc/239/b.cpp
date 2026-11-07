#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAB 500
#define W_MAB 500
// 切り捨て除算 を正しく行うことができるか？を問うている問題
// ポイントは大きく 2つ
// 1. 小数を使わない
// 切り捨て除算を C = int(A / B) のように小数を経由して計算するのは
// 一見正しい計算ができているようだが将来的にバグの原因となる危険な計算方法なので出来るだけ控えた方が良い
// PythonのfloatやC++のdoubleのような一般的な浮動小数点数型は
// 高々(2進53桁) ≃ (10進16桁)程度の精度しか持ちません。
// よって、10^18のような大きい数を計算する時には誤差が発生して正しい計算が出来なくなります。

// 2. 負数の除算に注意する
// この問題ではXの範囲が−10^18以上となり、割られる数が負の場合の除算が発生します。
// 一見割られる数が正の場合と変わらないようですが、実は負数の除算はいくつか定義があり、
// プログラム言語によって定義が異なる という大きな問題があります。

// 詳しい話は以下で説明しますが、例えば−24を割られる数、10を割る数として整数除算した時の
// 答えは言語によって-2になったり−3になったりします。
int main() {
    ll X;
    cin >> X;
    cout << X / 10 - (X % 10 < 0) << endl;
}
