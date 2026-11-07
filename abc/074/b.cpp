#include <bits/stdc++.h>
using namespace std;

// B - 

int main() {
    int N, K;
    cin >> N >> K;
    vector<int> x(N);
    for (int i = 0; i < N; i++) {
        cin >> x[i];
    }

    // 貪欲っぽい解き方したな
    int sum = 0;
    for (int y = 0; y < N; y++) {
        sum += min(x[y], K - x[y]);
    }
    // 最後にかける2するのポイント
    cout << 2 * sum << endl;
}
