#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define rep(i, n) for (int i = 0; i < (n); i++)

vector<vector<int>> graph;
vector<bool> visited;
ll sum, cnt;

void dfs(int v) {
    visited[v] = true;
    cnt++;
    for (int next_v : graph[v]) {
        if (visited[next_v]) continue;
        dfs(next_v);
    }
}

void dfs_stack(int v) {
    stack<int> st;
    st.push(v);
    visited[v] = true;
    while (!st.empty()) {
        int top = st.top();
        st.pop();
        cnt++;
        for (int next_v : graph[top]) {
            if (visited[next_v]) continue;
            visited[next_v] = true;
            st.push(next_v);
        }
    }
}

void bfs(int v) {
    queue<int> que;
    que.push(v);
    visited[v] = true;
    while (!que.empty()) {
        int top = que.front();
        que.pop();
        cnt++;
        for (int next_v : graph[top]) {
            if (visited[next_v]) continue;
            visited[next_v] = true;
            que.push(next_v);
        }
    }
}

class UnionFind {
  private:
    vector<int> parent;
    vector<int> size;
    vector<int> rank;

  public:
    UnionFind(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        rep(i, n) parent[i] = i;
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unit(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if (rootX == rootY) return;

        if (rank[rootX] < rank[rootY]) {
            parent[rootX] = rootY;
        } else {
            parent[rootY] = rootX;
            if (rank[rootX] == rank[rootY]) rank[rootX]++;
        }
    }

    bool isSame(int x, int y) { return find(x) == find(y); }
};

int main() {
    int n, m;
    cin >> n >> m;
    graph.resize(n);
    visited.resize(n, false);
    rep(i, m) {
        int a, b;
        cin >> a >> b;
        a--;
        b--;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    sum = 0;
    rep(i, n) {
        if (visited[i]) continue;
        cnt = 0;
        dfs(i);
        sum += cnt * (cnt - 1) / 2;
    }
    cout << sum - m << endl;
}
