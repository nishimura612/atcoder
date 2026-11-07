#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, L, K;
    cin >> N >> L >> K;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    auto check = [&](int x) {
        int cnt = 0;
        int pre = 0;
        for (int i = 0; i < N; i++) {
            if (A[i] - pre >= x) {
                cnt++;
                pre = A[i];
            }
        }

        if (L - pre >= x) cnt++;

        return (cnt >= K + 1);
    };

    int left = -1;
    int right = L + 1;
    while (right - left > 1) {
        int mid = (left + right) / 2;
        if (check(mid))
            left = mid;
        else
            right = mid;
    }
    cout << left << endl;
}
