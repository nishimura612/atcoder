#include <bits/stdc++.h>
using namespace std;

// https://atcoder.jp/contests/abc381/tasks/abc381_d
// 下記条件一部勘違いしていたところがあった。
// -1 ≤ i ≤ |X|/2 を満たす整数 i について、X_(2i−1) と X_(2i) は等しい。
// 配列の半分の要素までが等しいと勘違いしていたが全ての隣り合う要素が等しいが正しかった

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    int ans = 0;
    int right = 0;
    vector<bool> vb(N+1);
    for (int left = right; left < N; left += 2) {
        while (right < N && A[right] == A[right + 1] && !vb[A[right]]) {
            vb[A[right]] = true;
            right += 2;
        }
        ans = max(ans, right - left);
        if (right == left)
            right += 2;
        else
            vb[A[left]] = false;
    }
    right = 1;
    vb.assign(N+1, false);
    for (int left = right; left < N; left += 2) {
        while (right < N && A[right] == A[right + 1] && !vb[A[right]]) {
            vb[A[right]] = true;
            right += 2;
        }
        ans = max(ans, right - left);
        if (right == left)
            right += 2;
        else
            vb[A[left]] = false;
    }
    cout << ans << endl;
}
