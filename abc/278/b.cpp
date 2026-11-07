#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[8] = {1, 1, 1, 0, -1, -1, -1, 0};
const int dx[8] = {1, 0, -1, -1, -1, 0, 1, 1};
constexpr int INF = 1000000000 + 8;

int main() {
    int H, M;
    cin >> H >> M;

    int time = H * 60 + M;
    for (int i = 0; i <= 1440; i++) {
        int hour = (i / 60) % 24;
        int minitue = i % 60;

        int A = hour / 10;
        int B = hour % 10;
        int C = minitue / 10;
        int D = minitue % 10;

        int hour2 = A * 10 + C;
        int minitue2 = B * 10 + D;

        if (i >= time && hour2 >= 0 && hour2 <= 23 && minitue2 >= 0 &&
            minitue2 <= 59) {
            cout << hour << " " << minitue << endl;
            return 0;
        }
    }
}
