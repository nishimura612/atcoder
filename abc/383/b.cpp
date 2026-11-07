#include <bits/stdc++.h>
using namespace std;

int main() {
    int H, W, D;
    cin >> H >> W >> D;
    vector<string> S(H);
    for (int i = 0; i < H; i++) {
        cin >> S[i];
    }

    int ans = 0;
    for (int i1 = 0; i1 < H; i1++) {
        for (int j1 = 0; j1 < W; j1++) {
            if (S[i1][j1] == '#') continue;
            for (int i2 = 0; i2 < H; i2++) {
                for (int j2 = 0; j2 < W; j2++) {
                    if (S[i2][j2] == '#') continue;
                    if (i1 == i2 && j1 == j2) continue;
                    int cnt = 0;
                    for (int i = 0; i < H; i++) {
                        for (int j = 0; j < W; j++) {
                            if (S[i][j] == '#') continue;
                            if (abs(i1 - i) + abs(j1 - j) <= D ||
                                abs(i2 - i) + abs(j2 - j) <= D) {
                                cnt++;
                            }
                        }
                    }
                    ans = max(ans, cnt);
                }
            }
        }
    }

    cout << ans << endl;
}
