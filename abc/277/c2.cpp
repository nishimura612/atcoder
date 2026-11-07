#include <bits/stdc++.h>
using namespace std;

int n, x, y, maxn = 0;
vector<int> vec[1000010];

void dfs(int now, int depth) {
    maxn = max(maxn, depth);
    for (int i = 0; i < vec[now].size(); i++) {
        dfs(vec[now][i], depth + 1);
    }
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x >> y;
        vec[x].push_back(y);
        vec[y].push_back(x);
    }
    dfs(1, 1);
    cout << maxn << endl;
    return 0;
}
