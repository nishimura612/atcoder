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

int H, W;
vector<string> graph(501);
vector<vector<bool>> visited(501, vector<bool>(501, false));

void printGraph() {
    rep(i, H) {
        rep(j, W) {
            if (j) cout << " ";
            if (visited[i][j] == 1) {
                cout << "○";
            } else {
                cout << "×";
            }
        }
        cout << endl;
    }
    cout << endl;
}

void dfs(int y, int x) {
    visited[y][x] = true;

    printGraph();

    for (int i = 0; i < 4; i++) {
        int ny = y + dy[i];
        int nx = x + dx[i];

        if (ny < 0 || ny >= H || nx < 0 || nx >= W) continue;
        if (graph[ny][nx] == '#') continue;
        if (visited[ny][nx]) continue;

        dfs(ny, nx);
    }

    return;
}

int main() {
    cin >> H >> W;
    rep(i, H) cin >> graph[i];

    int sy, sx;
    int gy, gx;

    rep(i, H) {
        rep(j, W) {
            if (graph[i][j] == 's') {
                sy = i;
                sx = j;
            }
            if (graph[i][j] == 'g') {
                gy = i;
                gx = j;
            }
        }
    }

    cout << endl;
    dfs(sy, sx);

    cout << (visited[gy][gx] ? "Yes" : "No") << endl;
}
