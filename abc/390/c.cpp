#include <bits/stdc++.h>

using namespace std;

int main() {
    int H, W;
    cin >> H >> W;
    vector<string> S(H);
    for (int i = 0; i < H; i++) {
        cin >> S[i];
    }
    int minh = 1000, maxh = -1, minw = 1000, maxw = -1;
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (S[i][j] == '#') {
                minh = min(minh, i);
                maxh = max(maxh, i);
                minw = min(minw, j);
                maxw = max(maxw, j);
            }
        }
    }

    for (int i = minh; i <= maxh; i++) {
        for (int j = minw; j <= maxw; j++) {
            if (S[i][j] == '.') {
                cout << "No" << endl;
                return 0;
            }
        }
    }
    cout << "Yes" << endl;
}
