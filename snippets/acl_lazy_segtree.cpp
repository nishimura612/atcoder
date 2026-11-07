// AtCoder Library: lazy_segtree（遅延評価セグメント木）
// 「区間にまとめて操作する」と「区間の和・最小など」をどちらも O(log N) で行う。
// segtree の op / e に加えて、区間への操作 F をどう値に効かせるか（mapping）と、
// 操作どうしの合成（composition）、何もしない操作（id）を決める。
//
//   lazy_segtree<S, op, e, F, mapping, composition, id> seg(vector)
//   seg.apply(l, r, f)     a[l..r-1] に操作 f
//   seg.prod(l, r)         op(a[l], ..., a[r-1])
// 計算量: どちらも O(log N)
//
// 例: AtCoder Library Practice Contest K - Range Affine Range Sum
//   0 l r b c: a[l..r-1] を b * a[i] + c に置き換え / 1 l r: a[l..r-1] の和（mod 998244353）
// 入力例:
//   5 7
//   1 2 3 4 5
//   1 0 5
//   0 2 4 100 101
//   1 0 3
//   0 1 3 102 103
//   1 2 5
//   0 2 5 104 105
//   1 0 5
// 出力例:
//   15
//   404
//   41511
//   4317767
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;
using mint = modint998244353;

// ---- 区間アフィン変換・区間和 ----
// 値: 和と、区間の長さ（c を足すと c * 長さ だけ増えるので長さが要る）
struct S {
    mint sum;
    int len;
};
S op(S a, S b) { return {a.sum + b.sum, a.len + b.len}; }
S e() { return {0, 0}; }

// 操作: x → b * x + c
struct F {
    mint b, c;
};
S mapping(F f, S x) { return {f.b * x.sum + f.c * x.len, x.len}; }
F composition(F f, F g) { return {f.b * g.b, f.b * g.c + f.c}; }  // 先に g、あとで f
F id() { return {1, 0}; }

// ---- よく使う別の組み合わせ（区間加算・区間最小）----
// long long op2(long long a, long long b) { return min(a, b); }
// long long e2() { return LLONG_MAX; }
// long long mapping2(long long f, long long x) { return x == LLONG_MAX ? x : x + f; }
// long long composition2(long long f, long long g) { return f + g; }
// long long id2() { return 0; }
// lazy_segtree<long long, op2, e2, long long, mapping2, composition2, id2> seg(n);  // 最初は全部 e2
// 最初を 0 にするなら vector<long long>(n, 0) を渡す

int main() {
    int N, Q;
    cin >> N >> Q;
    vector<S> A(N);
    for (int i = 0; i < N; i++) {
        int a;
        cin >> a;
        A[i] = {a, 1};
    }
    lazy_segtree<S, op, e, F, mapping, composition, id> seg(A);

    for (int i = 0; i < Q; i++) {
        int t;
        cin >> t;
        if (t == 0) {
            int l, r, b, c;
            cin >> l >> r >> b >> c;
            seg.apply(l, r, F{b, c});
        } else {
            int l, r;
            cin >> l >> r;
            cout << seg.prod(l, r).sum.val() << '\n';
        }
    }
}
