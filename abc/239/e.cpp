#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

#define MAX 200000

const int K = 20;
vector<int> x;
vector<vector<int>> to;
vector<vector<int>> ans;
void merge(vector<int>& a, const vector<int> b) {
    a.insert(a.end(), b.begin(), b.end());
    sort(a.rbegin(), a.rend());
    a.resize(K);
}

vector<int> dfs(int v, int p = -1) {
    vector<int> res;
    res.push_back(x[v]);
    for (int u : to[v]) {
        if (u == p) continue;
        vector<int> d = dfs(u, v);
        merge(res, d);
    }
    ans[v] = res;
    return res;
}

int main() {
    int n, q;
    cin >> n >> q;
    x.reserve(n);
    rep(i, n) cin >> x[i];
    to.reserve(n);
    rep(i, n - 1) {
        int a, b;
        cin >> a >> b;
        a--;
        b--;
        to[a].push_back(b);
        to[b].push_back(a);
    }
    ans.reserve(n);
    dfs(0);
    rep(i, q) {
        int v, k;
        cin >> v >> k;
        v--;
        k--;
        cout << ans[v][k] << endl;
    }
}
