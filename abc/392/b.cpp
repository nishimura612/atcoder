#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    vector<bool> A(N);
    for (int i = 0; i < M; i++) {
        int a;
        cin >> a;
        A[--a] = true;
    }

    cout << N - M << endl;
    for (int i = 0; i < N; i++) {
        if (!A[i]) {
            if (i) cout << " ";
            cout << i + 1;
        }
    }
    cout << endl;
}
