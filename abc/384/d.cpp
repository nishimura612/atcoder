#include <bits/stdc++.h>
using namespace std;

int main() {
    long long N, S;
    cin >> N >> S;
    vector<long long> A(N);
    long long total = 0;
    for (int i = 0; i < N; i++) {
        cin >> A[i];
        total += A[i];
    }

    S %= total;

    vector<long long> B(2 * N);
    for (int i = 0; i < 2 * N; i++) B[i] = A[i % N];

    long long sum = 0;
    int right = 0;
    for (int left = 0; left < N; ++left) {
        while (right < 2 * N && sum + B[right] <= S) {
            sum += B[right];
            ++right;
        }

        if (sum == S) {
            cout << "Yes" << endl;
            return 0;
        }

        sum -= B[left];
    }
    cout << "No" << endl;
    return 0;
}
