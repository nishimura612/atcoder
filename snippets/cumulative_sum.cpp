// 累積和・いもす法
// 累積和: 区間 [l, r) の和を O(1) で求める。S[i] = A[0] + ... + A[i-1]
// いもす法: 「区間 [l, r) に +1」をたくさん行い、最後にまとめて各点の値を求める。
// 計算量: 前計算 O(N)、クエリ O(1)
//
// 使った問題: ABC194 C Squared Error, ABC405 C Sum of Product, 典型90 010 Score Sum Queries,
//             ABC256 D Union of Interval（いもす）, ABC388 D Coming of Age Celebration（いもす）
//
// 入力例:
//   5 2
//   3 1 4 1 5
//   1 3
//   2 5
// 出力例:
//   8
//   11
#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, Q;
    cin >> N >> Q;
    vector<long long> A(N);
    for (auto& a : A) cin >> a;

    // 累積和（1 個多く確保して S[0] = 0 にする）
    vector<long long> S(N + 1, 0);
    for (int i = 0; i < N; i++) S[i + 1] = S[i] + A[i];

    // 1-indexed の閉区間 [l, r] の和 = S[r] - S[l - 1]
    while (Q--) {
        int l, r;
        cin >> l >> r;
        cout << S[r] - S[l - 1] << endl;
    }
}

// いもす法（区間 [L, R) に +1 を M 回）
//   vector<int> D(MAX + 1, 0);
//   for (each [L, R)) { D[L]++; D[R]--; }
//   for (int i = 1; i <= MAX; i++) D[i] += D[i - 1];  // D[i] = 点 i を覆う区間の数
//
// 2 次元累積和
//   S[i + 1][j + 1] = S[i][j + 1] + S[i + 1][j] - S[i][j] + A[i][j];
//   [y1, y2) × [x1, x2) の和 = S[y2][x2] - S[y1][x2] - S[y2][x1] + S[y1][x1];
