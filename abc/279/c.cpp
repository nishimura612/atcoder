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
    int H, W;
    cin >> H >> W;
    vector<string> S(H), T(H);
    for (int i = 0; i < H; i++) {
        cin >> S[i];
        cin >> T[i];
    }

    vector<string> T_S(W), T_T(W);
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            T_S[j].push_back(S[i][j]);
            T_T[j].push_back(T[i][j]);
        }
    }

    sort(T_S.begin(), T_S.end());
    sort(T_T.begin(), T_T.end());

    cout << (T_S == T_T ? "Yes" : "No") << endl;
}
