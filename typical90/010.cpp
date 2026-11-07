#include <bits/stdc++.h>
using namespace std;

// 010 - Score Sum Queries

// 考察
// Qが大きいから二重ループできないな O(N) O(N^2)
// つまりL、RのクエリはO(logN) or O(1)
// すると全体の計算量はO(N)におさまりそう

// 動的な配列を用意しておいてとりあえず突っ込む
// 累積和考えてクエリごとに合計値出せば良さそう？

// 2 ~ 6って書いていても実際には1組と2組の人数分で考える必要がありそう

// 合計値のオーバーフローはなさそう

// 一方の組が存在しないコーナーケースもある

int main() {
    int N, Q;
    cin >> N;
    vector<int> C1(N), C2(N);
    vector<int> CS1(N + 1), CS2(N + 1);

    for (int i = 0; i < N; i++) {
        int c, p;
        cin >> c >> p;
        if (c == 1) {
            C1[i] = p;
        } else {
            C2[i] = p;
        }
    }

    for (int i = 0; i < C1.size(); i++) {
        CS1[i + 1] += CS1[i] + C1[i];
    }

    for (int i = 0; i < C2.size(); i++) {
        CS2[i + 1] += CS2[i] + C2[i];
    }

    cin >> Q;
    for (int i = 0; i < Q; i++) {
        int l, r;
        cin >> l >> r;
        cout << CS1[r] - CS1[l - 1] << " " << CS2[r] - CS2[l - 1] << endl;
    }
}
