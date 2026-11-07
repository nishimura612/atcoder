#include <bits/stdc++.h>
using namespace std;
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAB 500
#define W_MAB 500

int main() {
    int N, M;
    cin >> N >> M;
    map<int, int> m;

    rep(i, N) {
        int a;
        cin >> a;
        m[a]++;
    }

    rep(i, M) {
        int b;
        cin >> b;

        if (m[b] == 0) {
            No;
            return 0;
        }

        m[b]--;
    }
    Yes;
}