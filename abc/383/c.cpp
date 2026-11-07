#include <bits/stdc++.h>
using namespace std;

int main() {
    int H, W, D;
    cin >> H >> W >> D;

    vector<string> S(H);
    queue<pair<int, int>> qp;
    vector<vector<int>> visited(H, vector<int>(W, -1));
    vector<int> dx = {0, 1, 0, -1};
    vector<int> dy = {1, 0, -1, 0};
    int cnt = 0;

    for (int i = 0; i < H; i++) {
        cin >> S[i];
    }

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (S[i][j] == 'H') {
                qp.push({i, j});
                visited[i][j] = 0;
            }
        }
    }

    while (qp.size()) {
        int x = qp.front().first;
        int y = qp.front().second;

        qp.pop();
        cnt++;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx < 0 || nx >= H || ny < 0 || ny >= W) continue;
            if (S[nx][ny] == '#') continue;
            if (visited[nx][ny] != -1) continue;
            if (visited[x][y] + 1 > D) continue;

            visited[nx][ny] = visited[x][y] + 1;
            qp.push({nx, ny});
        }
    }
    cout << cnt << endl;
}
