#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

int main() {
    int N, K, R, S, P;
    cin >> N >> K >> R >> S >> P;
    string T;
    cin >> T;

    int ans = 0;
    vector<char> commands(N);
    for (int i = 0; i < N; i++) {
        int point;
        char command;

        if (T[i] == 'r') {
            point = P;
            command = 'p';
        }
        if (T[i] == 's') {
            point = R;
            command = 'r';
        }
        if (T[i] == 'p') {
            point = S;
            command = 's';
        }

        if (i - K >= 0 && commands[i - K] == command) {
            point = 0;
            command = '0';
        }

        ans += point;
        commands[i] = command;
    }

    cout << ans << endl;
}