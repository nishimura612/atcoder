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
    string T;
    cin >> N >> T;

    int x = 0, y = 0, d = 0;
    for (int i = 0; i < N; i++) {
        if (T[i] == 'S') {
            if (d == 0) x++;
            if (d == 1) y--;
            if (d == 2) x--;
            if (d == 3) y++;
        }

        if (T[i] == 'R') d = (d + 1) % 4;
    }
    cout << x << " " << y << endl;
}