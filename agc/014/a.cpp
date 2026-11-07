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

int solve(int A, int B, int C, int cnt) {
    if (A % 2 != 0 || B % 2 != 0 || C % 2 != 0) {
        return cnt;
    }

    if (A == B && B == C) {
        return -1;
    }

    return solve(B / 2 + C / 2, A / 2 + C / 2, A / 2 + B / 2, cnt + 1);
}

int main() {
    int N, M;
    cin >> N >> M;
    vector<int> V(N);
    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;
        V[a - 1]++;
        V[b - 1]++;
    }

    bool flag = true;
    for (int i = 0; i < N; i++) {
        if (V[i] % 2 != 0) flag = false;
    }
    if (flag) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}
