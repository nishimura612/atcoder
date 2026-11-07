#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll N, Q;
    cin >> N >> Q;

    vector<ll> A(N + 1);
    vector<ll> B(Q + 1);

    ll q, x, k = 0;
    for (int i = 0; i < Q; i++) {
        cin >> q >> x;
        if (q == 1) {
            A[x]++;
            B[A[x]]++;
            if (B[A[x]] == N) k = A[x];
        } else {
            if (x + k > Q)
                cout << 0 << endl;
            else
                cout << B[x + k] << endl;
        }
    }
}
