// 動的計画法（DP）
// (1) 配る DP:     dp[i] から dp[i+1], dp[i+2] へ足す（ABC129 C Typical Stairs）
// (2) 0-1 ナップサック: 1 次元配列を「重さの大きい方から」更新して同じ品物を 2 回使わない
// (3) メモ化再帰:   solve(状態) の結果を表に覚えておく（ABC248 C Dice Sum）
//
// 使った問題: ABC129 C, ABC240 C Jumping Takahashi, ABC242 C 1111gal password,
//             ABC245 C Choose Elements, ABC248 C Dice Sum
//
// 例: 0-1 ナップサック。N 個の品物（重さ w, 価値 v）から重さ W 以下で価値最大
// 入力例:
//   4 5
//   2 3
//   1 2
//   3 4
//   2 2
// 出力例:
//   7
#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;

// (1) 配る DP: 1 段か 2 段ずつ上り、壊れた段 ng を踏まずに N 段目へ行く方法の数
long long stairs(int N, const vector<bool>& ng) {
    vector<long long> dp(N + 2, 0);
    dp[0] = 1;
    for (int i = 0; i < N; i++) {
        if (!ng[i + 1]) dp[i + 1] = (dp[i + 1] + dp[i]) % MOD;
        if (!ng[i + 2]) dp[i + 2] = (dp[i + 2] + dp[i]) % MOD;
    }
    return dp[N];
}

// (3) メモ化再帰: 1〜M の目のサイコロを N 回振って、和が K 以下になる出方の数
int N_, M_, K_;
vector<vector<long long>> memo;
long long solve(int i, int sum) {
    if (sum > K_) return 0;
    if (i == N_) return 1;
    if (memo[i][sum] != -1) return memo[i][sum];
    long long res = 0;
    for (int k = 1; k <= M_; k++) res = (res + solve(i + 1, sum + k)) % MOD;
    return memo[i][sum] = res;
}

int main() {
    // (2) 0-1 ナップサック
    int N, W;
    cin >> N >> W;
    vector<int> w(N), v(N);
    for (int i = 0; i < N; i++) cin >> w[i] >> v[i];

    vector<long long> dp(W + 1, 0);  // dp[j] = 重さ j 以下での価値の最大
    for (int i = 0; i < N; i++) {
        for (int j = W; j >= w[i]; j--) {  // 逆順に回すのがポイント
            dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
        }
    }
    cout << dp[W] << '\n';

    // (1) と (3) の呼び出し例
    // vector<bool> ng(N + 2, false);  cout << stairs(N, ng) << '\n';
    // N_ = 2, M_ = 3, K_ = 4; memo.assign(N_ + 1, vector<long long>(K_ + 1, -1));
    // cout << solve(0, 0) << '\n';
}
