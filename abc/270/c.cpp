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

vector<int> G[200010];
bool flag[200010];
deque<int> deq;
bool stop;

void dfs(int v, int to) {
    flag[v] = true;
    if (!stop) deq.push_back(v);
    if (v == to) stop = true;
    for (int e : G[v]) {
        if (!flag[e]) {
            dfs(e, to);
        }
    }
    if (!stop) deq.pop_back();
    return;
}

int main() {
    int N, X, Y;
    cin >> N >> X >> Y;
    rep(i, N - 1) {
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    REP(i, 1, N + 1) flag[i] = false;
    stop = false;
    dfs(X, Y);

    while (!deq.empty()) {
        cout << deq.front();
        deq.pop_front();
        if (deq.empty())
            cout << endl;
        else
            cout << " ";
    }
}
