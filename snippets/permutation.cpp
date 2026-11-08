// 順列全探索
// 1〜N の並べ方 N! 通りを辞書順に全部試す。N ≤ 8〜10 くらいまで。
// next_permutation は「昇順にソートした状態」から始めないと全列挙できない。
// 計算量: O(N! × N)
//
// 使った問題: ABC150 C Count Order, ABC276 C Previous Permutation（prev_permutation の自前実装）
//
// 例: 順列 P と Q が辞書順で何番目かの差（ABC150 C）
// 入力例:
//   3
//   1 3 2
//   3 1 2
// 出力例:
//   3
#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> P(N), Q(N);
    for (auto& p : P) cin >> p;
    for (auto& q : Q) cin >> q;

    vector<int> T(N);
    iota(T.begin(), T.end(), 1);  // 1, 2, ..., N

    int cnt = 0, a = 0, b = 0;
    do {
        cnt++;
        if (T == P) a = cnt;
        if (T == Q) b = cnt;
    } while (next_permutation(T.begin(), T.end()));

    cout << abs(a - b) << '\n';
}
