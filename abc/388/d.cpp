#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    vector<int> C(N), D(N + 1);
    for (int i = 0; i < N; i++) {
        if (i != 0) {
            C[i] = C[i - 1] + D[i];
            A[i] += C[i];
        }
        int v = min(A[i], N - 1 - i);
        A[i] -= v;
        D[i + 1]++;
        D[i + 1 + v]--;
    }

    for (int i = 0; i < N; i++) {
        if (i) cout << " ";
        cout << A[i];
    }
    cout << endl;
}
