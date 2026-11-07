#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, Q;
    cin >> N >> Q;
    vector<pair<int, int>> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i].first;
        A[i].second = i;
    }
    sort(begin(A), end(A));

    for (int i = 0; i < Q; i++) {
        int K;
        cin >> K;
        vector<int> B(K);
        for (auto& b : B) cin >> b;
        for (int i = 0;; i++) {
            if(find(begin(B), end(B), A[i].second + 1) != end(B)) continue;
            cout << A[i].first << endl;
            break;
        }
    }
}
