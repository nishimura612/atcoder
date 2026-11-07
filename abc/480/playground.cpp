#include <bits/stdc++.h>
using namespace std;
int main() {
    // 二分探索法
    // int ok = 0;
    // int ng = 12;
    // while (ng - ok > 1) {
    //     int mid = ok + (ng - ok) / 2;
    //     bool condition = true;
    //     if (condition) {
    //         ok = mid;
    //     } else {
    //         ng = mid;
    //     }
    // }

    // 尺取法
    int N, K;
    cin >> N >> K;
    vector<int> A(N);
    for (auto& v : A) cin >> v;

    int ans = 0;
    int sum = 0;
    int ai = 0;

    for (int i = 0; i < N; i++) {
        while (ai < N && sum + A[ai] <= K) {
            sum += A[ai];
            ai++;
        }

        ans = max(ans, ai - i);

        if (ai == i) {
            ai++;
        } else {
            sum -= A[i];
        }
    }
    cout << ans << endl;

    return 0;
}