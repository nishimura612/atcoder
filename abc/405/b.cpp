#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    int cnt = 0;
    for (int i = 0; i < N; i++) {
        set<int> s;
        for (int j = 0; j < N - i; j++) {
            if (A[j] <= M) s.insert(A[j]);
        }

        if (s.size() < M) break;
        cnt++;
    }
    cout << cnt << endl;
    return 0;
}
