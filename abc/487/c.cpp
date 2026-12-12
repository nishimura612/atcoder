#include <bits/stdc++.h>

#include <atcoder/all>
using namespace std;
using namespace atcoder;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n) - 1; i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e) - 1; i >= (int)(s); i--)
#define ALL(v) (v).begin(), (v).end()
#define RALL(v) (v).rbegin(), (v).rend()  // sort(RALL(v)) で降順
#define Yes cout << "Yes" << '\n'
#define No cout << "No" << '\n'
#define YES cout << "YES" << '\n'
#define NO cout << "NO" << '\n'

using ll = long long;
using ull = unsigned long long;
using P = pair<int, int>;
using PLL = pair<ll, ll>;
using mint = modint998244353;  // 問題によって modint1000000007

const int INF = 1001001001;
const ll LINF = 1001001001001001001LL;
const ll MOD = 998244353;  // 問題によって 1000000007

// グリッドの 4 方向（右, 下, 左, 上）
const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};
// 8 方向（斜めを含む）
const int dy8[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int dx8[8] = {1, 1, 0, -1, -1, -1, 0, 1};

// a より b が小さければ a を更新して true を返す（ans = min(ans, x) の代わり）
template <class T>
bool chmin(T& a, const T& b) {
    if (b < a) {
        a = b;
        return true;
    }
    return false;
}
template <class T>
bool chmax(T& a, const T& b) {
    if (a < b) {
        a = b;
        return true;
    }
    return false;
}

int N;
vector<vector<int>> G;
vector<vector<bool>> visited;

bool in_grid(int y, int x) { return 0 <= y && y < N && 0 <= x && x < N; }

// https://github.com/nishimura612/atcoder/blob/e845cffe2bdf4f3ebca1cd98e3131803faef3f19/snippets/grid_search.cpp#L42
vector<vector<int>> bfs(const vector<pair<int, int>>& starts) {
    vector<vector<int>> dist(N, vector<int>(N, -1));
    queue<pair<int, int>> que;
    for (auto [y, x] : starts) {
        dist[y][x] = 0;
        que.push({y, x});
    }

    while (!que.empty()) {
        auto [y, x] = que.front();
        que.pop();
        for (int i = 0; i < 4; i++) {
            int ny = y + dy[i], nx = x + dx[i];
            if (!in_grid(ny, nx)) continue;
            if (dist[ny][nx] != -1) continue;
            if ((y + x) % 2 == 0) {
                if (G[ny][nx] >= G[y][x]) continue;
            } else {
                if (G[ny][nx] <= G[y][x]) continue;
            }
            dist[ny][nx] = dist[y][x] + 1;
            que.push({ny, nx});
        }
    }
    return dist;
}

int main() {
    // 入出力の高速化。インタラクティブ問題では cin.tie を消し、出力ごとに endl
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    G.assign(N, vector<int>(N, 0));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> G[i][j];
        }
    }

    int sy = 0, sx = 0, gy = N - 1, gx = N - 1;
    visited.assign(N, vector<bool>(N, false));
    auto dist = bfs({{sy, sx}});

    if (dist[gy][gx] != -1) {
        cout << dist[gy][gx] + 1 << '\n';
    } else {
        cout << -1 << '\n';
    }
}
