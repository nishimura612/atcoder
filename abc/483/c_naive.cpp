#include <bits/stdc++.h>
using namespace std;

// 愚直解: k ごとに全員の票を数え直す O(NM)
int main() {
    int N, M;
    cin >> N >> M;
    vector<int> A(M), B(M);
    for (int i = 0; i < M; i++) cin >> A[i] >> B[i];
    for (int k = 1; k <= N; k++) {
        vector<int> cnt(N + 1);
        for (int i = 0; i < M; i++) cnt[A[i] == k ? B[i] : A[i]]++;
        int win = -1;
        for (int c = 1; c <= N; c++) {
            if (c == k) continue;
            if (win == -1 || cnt[c] > cnt[win]) win = c;
        }
        cout << win << '\n';
    }
}
