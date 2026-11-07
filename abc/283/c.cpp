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
    string S;
    cin >> S;

    int ans = 0;
    int len = S.size();
    // cout << len << endl;
    for (int i = 0; i < len; i++) {
        // cout << "i: " << i << ", " << S[i] << endl;
        ans++;
        if (S[i] == '0' && S[i + 1] == '0') {
            i++;
        }
    }
    cout << ans << endl;
}

