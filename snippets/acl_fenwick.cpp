// AtCoder Library: fenwick_tree（BIT）
// 「1 点に足す」と「区間の和」をどちらも O(log N) で行う。累積和の、値が途中で変わる版。
//
//   fenwick_tree<long long> fw(n);   要素 0 〜 n-1、最初は全部 0
//   fw.add(p, x)                     a[p] += x
//   fw.sum(l, r)                     a[l] + ... + a[r-1]（半開区間）
// 計算量: どちらも O(log N)
//
// よく使う: 転倒数（i < j で a[i] > a[j] の組の数）。下の inversion を参照。
//
// 例: AtCoder Library Practice Contest B - Fenwick Tree
//   クエリ 0 p x で a[p] += x、1 l r で a[l] + ... + a[r-1]
// 入力例:
//   5 5
//   1 2 3 4 5
//   1 0 5
//   1 2 4
//   0 3 10
//   1 0 5
//   1 0 3
// 出力例:
//   15
//   7
//   25
//   6
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

// 転倒数: 値が 0 〜 n-1 の列 a について、i < j かつ a[i] > a[j] の組の数
// 値が大きい・負のときは座標圧縮してから使う
long long inversion(const vector<int>& a, int n) {
    fenwick_tree<int> fw(n);
    long long res = 0;
    for (int i = 0; i < (int)a.size(); i++) {
        res += i - fw.sum(0, a[i] + 1);  // 前にある a[i] より大きい値の個数
        fw.add(a[i], 1);
    }
    return res;
}

int main() {
    int N, Q;
    cin >> N >> Q;
    fenwick_tree<long long> fw(N);
    for (int i = 0; i < N; i++) {
        long long a;
        cin >> a;
        fw.add(i, a);
    }
    for (int i = 0; i < Q; i++) {
        int t;
        cin >> t;
        if (t == 0) {
            int p;
            long long x;
            cin >> p >> x;
            fw.add(p, x);
        } else {
            int l, r;
            cin >> l >> r;
            cout << fw.sum(l, r) << '\n';
        }
    }
}
