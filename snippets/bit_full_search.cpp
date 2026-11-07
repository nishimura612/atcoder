// bit 全探索
// N 個のものから「選ぶ / 選ばない」の 2^N 通りを全部試す。N ≤ 20 くらいまで。
// 計算量: O(2^N × N)
//
// 使った問題: ABC079 C Train Ticket, ABC249 C Just K, ABC384 C Perfect Standings,
//             ABC453 C Sneaking Glances, 典型90 002 Encyclopedia of Parentheses
//
// 例: N 個の数から何個か選んで和を K にできるか
// 入力例:
//   4 10
//   1 2 3 7
// 出力例:
//   Yes
#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, K;
    cin >> N >> K;
    vector<int> A(N);
    for (auto& a : A) cin >> a;

    bool ok = false;
    for (int bit = 0; bit < (1 << N); bit++) {
        int sum = 0;
        for (int i = 0; i < N; i++) {
            if (bit & (1 << i)) sum += A[i];  // i 番目を選んだ
        }
        if (sum == K) ok = true;
    }
    cout << (ok ? "Yes" : "No") << endl;
}

// 補足: 立っているビットの部分集合だけを列挙する（ABC269 C Submask）
// for (long long sub = N; ; sub = (sub - 1) & N) {
//     // sub を使う
//     if (sub == 0) break;
// }
