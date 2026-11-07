// AtCoder Library: 文字列（suffix_array / lcp_array / z_algorithm）
// 自作の文字列操作は string.cpp。
//
//   suffix_array(s)        接尾辞を辞書順に並べたときの開始位置 O(N)
//   lcp_array(s, sa)       辞書順で隣り合う接尾辞の、先頭の共通部分の長さ O(N)
//   z_algorithm(s)         z[i] = s と s[i..] の先頭の共通部分の長さ O(N)
//
// よく使う:
//   ・異なる部分文字列の数 = N(N+1)/2 - (lcp の合計)
//   ・パターン T が S のどこに出てくるか → z_algorithm(T + '$' + S) で z[i] == |T| の位置
//
// 例: AtCoder Library Practice Contest I - Number of Substrings（異なる部分文字列の数）
//   2 行目は、おまけで z_algorithm の結果
// 入力例:
//   abcbcba
// 出力例:
//   21
//   7 0 0 0 0 0 1
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

int main() {
    string S;
    cin >> S;
    long long n = S.size();

    vector<int> sa = suffix_array(S);
    vector<int> lcp = lcp_array(S, sa);
    long long ans = n * (n + 1) / 2;
    for (int x : lcp) ans -= x;  // 隣と重なっている分は同じ部分文字列なので引く
    cout << ans << '\n';

    vector<int> z = z_algorithm(S);
    for (int i = 0; i < n; i++) cout << z[i] << (i + 1 < n ? ' ' : '\n');
}
