#include <bits/stdc++.h>

using namespace std;

int main() {
    long long N;
    cin >> N;
    vector<long long> A(N);
    vector<long long> cum(N + 1);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    cum = A;
    for (int i = 1; i < N; i++) {
        cum[i] += cum[i - 1];
    }

    long long ans = 0;
    for (int i = 1; i < N; i++) {
        ans += cum[i - 1] * A[i];
    }
    cout << ans << endl;
    return 0;
}
