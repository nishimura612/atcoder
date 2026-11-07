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
    int N;
    cin >> N;
    vector<int> A(N), B(N);
    rep(i, N) cin >> A[i];
    rep(i, N) cin >> B[i];

    int cnt1 = 0;
    rep(i, N) {
        if (A[i] == B[i]) {
            cnt1++;
        }
    }

    int cnt2 = 0;
    rep(i, N) {
        rep(j, N) {
            if (i != j && A[i] == B[j]) {
                cnt2++;
            }
        }
    }

    cout << cnt1 << endl;
    cout << cnt2 << endl;
}