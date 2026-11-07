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
    int Q;
    cin >> Q;

    map<int, int> S;
    rep(i, Q) {
        int num, x, c;
        cin >> num;
        if (num == 1) {
            cin >> x;
            S[x]++;
        } else if (num == 2) {
            cin >> x >> c;
            int size = min(c, S[x]);
            S[x] -= size;
			if(S[x] == 0) {
				S.erase(x);
			}
        } else {
            cout << (S.rbegin()->first - S.begin()->first) << endl;
        }
    }
}
