#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAB 500
#define W_MAB 500

int main() {
    int N, K;
    cin >> N >> K;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];
    vector<int> B(K);
    for (int i = 0; i < K; i++) {
        cin >> B[i];
        B[i]--;
    }

    int best = -1;
    rep(i, N) {
        if (best < A[i]) {
            best = A[i];
        }
    }

    vector<int> bestList;
    rep(i, N) {
        if (best == A[i]) {
            bestList.push_back(i);
        }
    }

    rep(i, bestList.size()) {
        rep(j, K) {
            if (bestList[i] == B[j]) {
                cout << "Yes" << endl;
                return 0;
            }
        }
    }
    cout << "No" << endl;
}