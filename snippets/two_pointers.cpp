// 尺取り法
// 「区間 [left, right) が条件を満たすなら、それより短い区間も満たす」ときに、
// left を 1 つずつ進めながら right をできるだけ伸ばす。
// 計算量: O(N)（left と right はそれぞれ N 回しか進まない）
//
// 使った問題: ABC032 C 列, ABC353 C Sigma Problem, ABC381 D 1122 Substring,
//             ABC384 D Repeated Sequence, ARC130 A Remove One Character
//
// 例: 和が K 以下になる最長の連続部分列の長さ（A_i ≥ 0）
// 入力例:
//   6 10
//   4 3 1 5 2 6
// 出力例:
//   3
#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    long long K;
    cin >> N >> K;
    vector<long long> A(N);
    for (auto& a : A) cin >> a;

    int ans = 0;
    long long sum = 0;
    int right = 0;
    for (int left = 0; left < N; left++) {
        // right を伸ばせるだけ伸ばす
        while (right < N && sum + A[right] <= K) {
            sum += A[right];
            right++;
        }
        ans = max(ans, right - left);

        // left を 1 つ進める準備
        if (right == left)
            right++;  // 区間が空のときは right も一緒に進める
        else
            sum -= A[left];
    }
    cout << ans << '\n';
}

// 補足: 配列が「ループする」ときは 2 周分つなげてから尺取りする（ABC384 D）
//   vector<long long> B(2 * N);
//   for (int i = 0; i < 2 * N; i++) B[i] = A[i % N];
