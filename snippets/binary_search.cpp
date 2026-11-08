// 二分探索
// (1) 答えで二分探索（めぐる式）: 「x で条件を満たすか」が単調なときに境界を求める。
// (2) lower_bound / upper_bound: ソート済み配列で「x 以上の最初の位置」などを求める。
// 計算量: (1) O(判定 × log 範囲)  (2) O(log N)
//
// 使った問題: 典型90 001 Yokan Party, ABC365 C Transportation Expenses,
//             ABC149 C Next Prime, ABC248 D Range Count Query, ABC388 C, ABC449 C, ABC482 C
//
// 例: 長さ L の羊羹を切れ目 A_i のうち K か所で切り、最短ピースを最大化（典型90 001）
// 入力例:
//   3 34
//   1
//   8 13 26
// 出力例:
//   13
#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, L, K;
    cin >> N >> L >> K;
    vector<int> A(N);
    for (auto& a : A) cin >> a;

    // 最短ピースを x 以上にして K + 1 個に分けられるか
    auto check = [&](int x) {
        int cnt = 0, pre = 0;
        for (int i = 0; i < N; i++) {
            if (A[i] - pre >= x && L - A[i] >= x) {
                cnt++;
                pre = A[i];
            }
        }
        return cnt >= K;
    };

    // ok は条件を満たす側、ng は満たさない側。|ok - ng| が 1 になるまで縮める
    int ok = 0, ng = L + 1;
    while (abs(ng - ok) > 1) {
        int mid = ok + (ng - ok) / 2;
        if (check(mid))
            ok = mid;
        else
            ng = mid;
    }
    cout << ok << '\n';
}

// lower_bound / upper_bound の使い方（v はソート済み）
//   x 以上の最初の位置:      lower_bound(v.begin(), v.end(), x) - v.begin()
//   x より大きい最初の位置:  upper_bound(v.begin(), v.end(), x) - v.begin()
//   [l, r] に入る個数:       upper_bound(..., r) - lower_bound(..., l)
//   x の個数:               upper_bound(..., x) - lower_bound(..., x)
//
// 値ごとに出現位置のリストを作れば「区間 [L, R] に X が何個あるか」も答えられる（ABC248 D）
//   vector<vector<int>> pos(MAX);
//   for (int i = 0; i < N; i++) pos[A[i]].push_back(i);
//   lower_bound(pos[X].begin(), pos[X].end(), R + 1) - lower_bound(pos[X].begin(), pos[X].end(), L);
