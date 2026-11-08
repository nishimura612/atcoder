// スタック・キュー・deque・優先度付きキュー
// stack         : 後から入れたものを先に出す。括弧の対応、直前の操作の打ち消し
// queue         : 先に入れたものを先に出す。BFS、古いものから捨てる
// deque         : 前後どちらからも出し入れできる
// priority_queue: 最大値（または最小値）をすぐ取り出せる
//
// 使った問題: ABC240 D Strange Balls, ABC283 D Scope, ABC394 D Colorful Bracket Sequence,
//             ABC243 D Moves on Binary Tree, ABC247 D Cylinder, 典型90 061 Deck,
//             ABC476 C Third Largest Number
//
// 例: 3 種類の括弧 ()[]<> の対応が正しいか（ABC394 D）
// 入力例:
//   ([<>])()
// 出力例:
//   Yes
#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;

    map<char, char> open_of = {{')', '('}, {']', '['}, {'>', '<'}};
    stack<char> st;
    bool ok = true;
    for (char c : S) {
        if (c == '(' || c == '[' || c == '<') {
            st.push(c);
        } else {
            if (st.empty() || st.top() != open_of[c]) {
                ok = false;
                break;
            }
            st.pop();
        }
    }
    if (!st.empty()) ok = false;
    cout << (ok ? "Yes" : "No") << '\n';
}

// (値, 個数) をまとめて積むと、同じものが大量にあっても速い（ABC240 D, ABC247 D）
//   stack<pair<int, int>> st;  // {値, 連続している個数}
//
// deque（典型90 061 Deck）
//   deque<int> dq;
//   dq.push_front(x); dq.push_back(x); dq[i];  // 添字アクセスもできる
//
// priority_queue
//   priority_queue<int> pq;                               // 大きい順に出てくる
//   priority_queue<int, vector<int>, greater<int>> pq;    // 小さい順に出てくる
//   上位 K 個を保ちたいときは「小さい順」のキューに入れ、サイズが K を超えたら pop（ABC476 C）
