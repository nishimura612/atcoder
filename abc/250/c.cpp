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

int main() {
    int N, Q;
    cin >> N >> Q;
    vector<int> val(N + 1);
    vector<int> pos(N + 1);

    REP(i, 1, N + 1) {
        val[i] = i;
        pos[i] = i;
    }

    rep(i, Q) {
        int x;
        cin >> x;

        int p0 = pos[x];
        int p1 = p0;
        if (p0 != N)
            p1++;
        else
            p1--;
        int v0 = val[p0];
        int v1 = val[p1];

        swap(val[p0], val[p1]);
        swap(pos[v0], pos[v1]);
    }

    for (int i = 1; i <= N; i++) {
        if (i != 1) cout << " ";
        cout << val[i];
    }
    cout << endl;
}
