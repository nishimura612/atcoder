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

vector<int> A(100000);
vector<bool> visited(100000);
int cnt = 0;

int dfs(int n) {
    cnt++;
    visited[n] = true;

    if (visited[A[n]]) {
        return cnt;
    }

    return dfs(A[n]);
}

int main() {
    int N, X;
    cin >> N >> X;

    rep(i, N) {
        cin >> A[i];
        A[i]--;
    }
    cout << dfs(X - 1) << endl;
}