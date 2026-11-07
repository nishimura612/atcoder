// AtCoder Library: segtree（セグメント木）
// 「1 点の値を変える」と「区間の最大・最小・和など」をどちらも O(log N) で行う。
// 区間に対する操作を、結合法則が成り立つ演算 op と、その単位元 e で決める。
//
//   segtree<S, op, e> seg(n) / seg(vector)
//   seg.set(p, x)          a[p] = x
//   seg.get(p)             a[p]
//   seg.prod(l, r)         op(a[l], ..., a[r-1])（半開区間）
//   seg.all_prod()         全体
//   seg.max_right<f>(l)    f(op(a[l..r-1])) が true のままでいられる最大の r（二分探索）
// 計算量: どれも O(log N)
//
// よく使う op と e:
//   区間最大  op = max(a, b)   e = -INF
//   区間最小  op = min(a, b)   e = INF
//   区間和    op = a + b       e = 0
//
// 例: AtCoder Library Practice Contest J - Segment Tree
//   1 X V: a[X] = V / 2 L R: a[L..R] の最大 / 3 X V: X 以上で a[j] >= V となる最小の j（なければ N+1）
//   （入力は 1-indexed）
// 入力例:
//   5 5
//   1 2 3 2 1
//   2 1 5
//   3 2 3
//   1 3 1
//   2 2 4
//   3 1 3
// 出力例:
//   3
//   3
//   2
//   6
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

// 区間最大
int op(int a, int b) { return max(a, b); }
int e() { return -1; }  // 値は 0 以上なので -1 で十分

// max_right に渡す条件: 区間の最大が target 未満のあいだ true
int target;
bool less_than_target(int v) { return v < target; }

int main() {
    int N, Q;
    cin >> N >> Q;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];
    segtree<int, op, e> seg(A);

    for (int i = 0; i < Q; i++) {
        int t;
        cin >> t;
        if (t == 1) {
            int x, v;
            cin >> x >> v;
            seg.set(x - 1, v);
        } else if (t == 2) {
            int l, r;
            cin >> l >> r;
            cout << seg.prod(l - 1, r) << '\n';
        } else {
            int x, v;
            cin >> x >> v;
            target = v;
            // [x-1, r) の最大が v 未満でいられる最大の r → a[r] が初めて v 以上になる位置
            int r = seg.max_right<less_than_target>(x - 1);
            cout << r + 1 << '\n';  // 1-indexed に戻す（見つからなければ r = N なので N+1）
        }
    }
}
