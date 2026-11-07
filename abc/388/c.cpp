#include <bits/stdc++.h>

using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    long ans = 0;
    for (int i = 0; i < N; i++) {
        auto it = lower_bound(A.begin(), A.end(), 2 * A[i]);
        ans += A.end() - it;
    }
    cout << ans << endl;
}
