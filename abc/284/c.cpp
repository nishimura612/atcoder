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

vector<int> graph[110];
vector<bool> visited(110);

void dfs(int v) { 
    visited[v] = true; 
    for(auto e: graph[v]) {
        if(visited[e]) continue;
        dfs(e);
    }
}

int main() {
    int N, M;
    cin >> N >> M;
    rep(i, M) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int ans = 0;
    REP(i, 1, N + 1) {
        if (visited[i]) continue;
        dfs(i);
        ans++;
    }
    cout << ans << endl;
}
