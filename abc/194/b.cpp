#include <bits/stdc++.h>
using namespace std;
const int INF = 1001001001;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

// vector<vector<int>> X(N, vector<int>(D));

int main() {
    int N, vA = INF, vB = INF, ans = INF, vC = INF;
    cin >> N;
    vector<int> A(N), B(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i] >> B[i];
        vC = min(vC, A[i] + B[i]);
    }

    for (int i = 0; i < N; i++) {
        vA = A[i];
        vB = INF;
        for (int j = 0; j < N; j++) {
            if (i != j) {
                vB = min(vB, B[j]);
            }
        }
        // cout << "vA: " << vA << endl;
        // cout << "vB: " << vB << endl;
        ans = min(ans, max(vA, vB));
        // cout << ans << endl;
    }

    // cout << vA << endl;
    // cout << vB << endl;
    // cout << vC << endl;
    cout << min(ans, vC) << endl;
}