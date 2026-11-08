// 文字列の操作
// 置換、大文字小文字、反転、部分文字列の検索、ランレングス圧縮、数値との変換
//
// 使った問題: ABC126 A（tolower）, ABC049 C Daydream（反転して貪欲）,
//             ABC279 B LOOKUP（部分文字列）, ABC447 C（ランレングス的な分解）, ABC196 C（to_string / stoll）
//
// 入力例:
//   aaabccdddd
// 出力例:
//   AAABCCDDDD
//   ddddccbaaa
//   a3b1c2d4
//   aaaXccdddd
//   found at 5
#include <bits/stdc++.h>
using namespace std;

// target 中の from をすべて to に置き換える
string replace_all(string target, const string& from, const string& to) {
    size_t pos = 0;
    while ((pos = target.find(from, pos)) != string::npos) {
        target.replace(pos, from.size(), to);
        pos += to.size();
    }
    return target;
}

// ランレングス圧縮: "aaab" → {('a', 3), ('b', 1)}
vector<pair<char, int>> run_length(const string& s) {
    vector<pair<char, int>> res;
    for (char c : s) {
        if (res.empty() || res.back().first != c)
            res.push_back({c, 1});
        else
            res.back().second++;
    }
    return res;
}

int main() {
    string S;
    cin >> S;

    // 大文字に（小文字は tolower）
    string up = S;
    for (char& c : up) c = toupper(c);
    cout << up << '\n';

    // 反転
    string rev(S.rbegin(), S.rend());
    cout << rev << '\n';

    // ランレングス圧縮
    for (auto [c, n] : run_length(S)) cout << c << n;
    cout << '\n';

    // 置換
    cout << replace_all(S, "b", "X") << '\n';

    // 部分文字列の検索（見つからないと string::npos）
    size_t pos = S.find("cd");
    if (pos != string::npos) cout << "found at " << pos << '\n';
}

// 補足
// - S.size() は符号なし。引き算するときは先に int に入れる（ABC279 B）
// - 数字 → 数値: c - '0'、英小文字 → 番号: c - 'a'
// - 文字列 ↔ 数値: to_string(x), stoi(s), stoll(s)
// - 部分文字列: S.substr(開始位置, 長さ)
// - 後ろから貪欲にマッチさせたいときは、文字列と候補を両方反転して前からマッチ（ABC049 C）
