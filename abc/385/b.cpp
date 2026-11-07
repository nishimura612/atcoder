#include <bits/stdc++.h>
using namespace std;

int main() {
    int H, W, X, Y;
    cin >> H >> W >> X >> Y;
    vector<string> S(H);
    for (int i = 0; i < H; i++) {
        cin >> S[i];
    }
    string T;
    cin >> T;

    --X;
    --Y;
    set<pair<int, int>> sp;
    for (int i = 0; i < T.size(); i++) {
        if (T[i] == 'U') {
            if (S[X - 1][Y] == '#') continue;
            --X;
        } else if (T[i] == 'R') {
            if (S[X][Y + 1] == '#') continue;
            ++Y;
        } else if (T[i] == 'D') {
            if (S[X + 1][Y] == '#') continue;
            ++X;
        } else {
            if (S[X][Y - 1] == '#') continue;
            --Y;
        }

        if (S[X][Y] == '@') {
            sp.insert(make_pair(X, Y));
        }
    }
    ++X;
    ++Y;
    cout << X << " " << Y << " " << sp.size() << endl;
}
