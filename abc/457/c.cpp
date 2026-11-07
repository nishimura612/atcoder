#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll N, K;
    cin >> N >> K;
    K--;
    vector<ll> L(N), C(N);
    vector<vector<ll>> A(N);

    for (int i = 0; i < N; i++) {
        cin >> L[i];
        for (int j = 0; j < L[i]; j++) {
            ll v;
            cin >> v;
            A[i].push_back(v);
        }
    }
    for (int i = 0; i < N; i++) cin >> C[i];

    for (int i = 0; i < N; i++) {
        if (K < L[i] * C[i]) {
            cout << A[i][K % L[i]] << endl;
            return 0;
        } else {
            K -= L[i] * C[i];
        }
    }
}
