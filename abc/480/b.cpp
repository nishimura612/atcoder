#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int N, M;
    cin >> N >> M;
    vector<string> S(N), T(M);
    vector<int> A(N);
    vector<bool> voted(M);

    for (auto& x : S) cin >> x;
    for (auto& x : T) cin >> x;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (S[i].size() != T[j].size()) continue;
            if (S[i] == T[j]) {
                A[i]++;
                voted[j] = true;
            }
        }
    }

    auto is_invalid = [](string S, string T) -> bool {
        int miss = 0;
        for (int i = 0; i < S.size(); i++) {
            if (S[i] != T[i]) miss++;
        }
        return miss == 1;
    };

    for (int i = 0; i < M; i++) {
        if (voted[i]) continue;

        int cnt = 0;
        int idx = -1;
        for (int j = 0; j < N; j++) {
            if (T[i].size() != S[j].size()) continue;
            if (is_invalid(S[j], T[i])) {
                // cout << T[i] << " " << S[j] << endl;
                cnt++;
                idx = j;
            }
        }
        if (cnt == 1) {
            A[idx]++;
            // cout << "   add: " << idx << ": " << S[idx] << endl;
        }
    }

    for (auto v : A) {
        cout << v << endl;
    }
}
