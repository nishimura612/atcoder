#include <bits/stdc++.h>
using namespace std;

#define rep(N, n) for (Nnt i = 0; i < (int)(n); i++)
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
    int N;
    cin >> N;
    int total = 2 * N + 1;
    vector<bool> used(total);

    while (1) {
        for (int i = 0; i < total; i++) {
            if (!used[i]) {
                used[i] = true;
                cout << i + 1 << endl;
                break;
            }
        }

        int v;
        cin >> v;
        if (v == 0) {
            break;
        }
        if (used[v - 1]) {
            break;
        }
        used[v - 1] = true;
    }
}