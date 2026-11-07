// グリッド探索
// (1) DFS: スタートからゴールへ行けるか
// (2) BFS: 各マスへの最短手数。始点を複数入れれば「多始点 BFS」になる（ABC383 C）
// 計算量: O(H × W)
//
// 使った問題: ATC001 A 深さ優先探索, ABC383 C Humidifier 3
//
// 入力例（s から g へ、# は壁）:
//   4 5
//   s....
//   .###.
//   .#g..
//   ...#.
// 出力例:
//   Yes
//   6
#include <bits/stdc++.h>
using namespace std;

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

int H, W;
vector<string> S;
vector<vector<bool>> visited;

bool in_grid(int y, int x) { return 0 <= y && y < H && 0 <= x && x < W; }

// (1) 再帰 DFS
void dfs(int y, int x) {
    visited[y][x] = true;
    for (int i = 0; i < 4; i++) {
        int ny = y + dy[i], nx = x + dx[i];
        if (!in_grid(ny, nx)) continue;
        if (S[ny][nx] == '#') continue;
        if (visited[ny][nx]) continue;
        dfs(ny, nx);
    }
}

// (2) BFS: starts からの最短手数（届かないマスは -1）
vector<vector<int>> bfs(const vector<pair<int, int>>& starts) {
    vector<vector<int>> dist(H, vector<int>(W, -1));
    queue<pair<int, int>> que;
    for (auto [y, x] : starts) {
        dist[y][x] = 0;
        que.push({y, x});
    }
    while (!que.empty()) {  // 古い bfs.cpp はここが S.size() になっていて動かなかった
        auto [y, x] = que.front();
        que.pop();
        for (int i = 0; i < 4; i++) {
            int ny = y + dy[i], nx = x + dx[i];
            if (!in_grid(ny, nx)) continue;
            if (S[ny][nx] == '#') continue;
            if (dist[ny][nx] != -1) continue;
            dist[ny][nx] = dist[y][x] + 1;
            que.push({ny, nx});
        }
    }
    return dist;
}

int main() {
    cin >> H >> W;
    S.resize(H);
    for (auto& s : S) cin >> s;

    int sy = 0, sx = 0, gy = 0, gx = 0;
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (S[i][j] == 's') sy = i, sx = j;
            if (S[i][j] == 'g') gy = i, gx = j;
        }
    }

    visited.assign(H, vector<bool>(W, false));
    dfs(sy, sx);
    cout << (visited[gy][gx] ? "Yes" : "No") << endl;

    auto dist = bfs({{sy, sx}});
    cout << dist[gy][gx] << endl;
}

// 補足: 8 方向にしたいとき
//   const int dy8[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
//   const int dx8[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
