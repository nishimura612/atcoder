#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// 整数の組み(i, j)を選んで条件を満たすものの個数を求める問題
// 1 <= i <= j <= N
// S[i] == S[j]
// L <= j - i <= R

// 制約
// 2 <= N <= 5 * 10^5
// 1 <= L <= R <= N - 1
// N,L,Rは整数
// Sは長さNの英小文字からなる文字列

// 方針
// 制約からO(N^2)はTLEになるので無理
// O(N) or O(NlogN) or O(N + M)なら問題ない
// 個数をもとめる問題に使われるもの
// 全探索で数える
// 片方固定で相手の数を数える
// 区間にして累積和で数える
// 単調性を使って尺取りで数える
// 補集合や包除で数える
// 頻度や余りごとにまとめて数える
// 寄与度で数える
// DPで通り数を数える

// 二重ループ
// int main() {
//     int N, L, R;
//     string S;
//     cin >> N >> L >> R >> S;

//     ll ans = 0;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < N; j++) {
//             if (S[i] == S[j] && L <= j - i && j - i <= R) ans++;
//         }
//     }

//     cout << ans << endl;
// }

// // 二分探索
int main() {
    int N, L, R;
    string S;
    cin >> N >> L >> R >> S;
    vector<vector<int>> pos(26);
    for (int i = 1; i <= N; i++) {
        pos[S[i - 1] - 'a'].push_back(i);
    }

    ll ans = 0;
    for (int j = 1; j <= N; j++) {
        int c = S[j - 1] - 'a';

        int left = j - R;
        int right = j - L;

        auto l = lower_bound(pos[c].begin(), pos[c].end(), left);
        auto r = upper_bound(pos[c].begin(), pos[c].end(), right);

        ans += r - l;
    }

    cout << ans << endl;
}

// // 累積和
// int main() {
//     int N, L, R;
//     string S;
//     cin >> N >> L >> R >> S;
//     vector<vector<int>> C(N + 1, vector<int>(26));
//     for (int i = 1; i <= N; i++) {
//         C[i] = C[i - 1];
//         C[i][S[i - 1] - 'a']++;
//     }

//     ll ans = 0;
//     for (int j = 1; j <= N; j++) {
//         int c = S[j - 1] - 'a';

//         int left = max(1, j - R);
//         int right = j - L;

//         if (right < 1) continue;

//         ans += C[right][c] - C[left - 1][c];
//     }

//     cout << ans << endl;
// }

// // スライド窓
// int main() {
//     int N, L, R;
//     string S;
//     cin >> N >> L >> R >> S;
//     vector<int> cnt(26);
//     R++;

//     ll ans = 0;
//     for (int j = 0; j < N; j++) {
//         if (j >= L) cnt[S[j - L] - 'a']++;
//         if (j >= R) cnt[S[j - R] - 'a']--;
//         ans += cnt[S[j] - 'a'];
//     }

//     cout << ans << endl;
// }
