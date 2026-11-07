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

#define H_MAX 500
#define W_MAX 500

int main() {
    int N, ans = 0;
    cin >> N;
    vector<int> A(N), V(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    copy(A.begin(), A.end(), V.begin());
    sort(A.begin(), A.end(), greater<int>());
    int vmax = A[0];
    int smax = A[1];
    for (int i = 0; i < N; i++) {
        if (vmax == V[i]) {
            ans = smax;
        } else {
            ans = vmax;
        }
        cout << ans << endl;
    }
}