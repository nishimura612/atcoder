#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

int main() {
    int N, Q;
    cin >> N >> Q;
    map<int, int> m;

    rep(i, Q) {
        int l, r;
        cin >> l >> r;
        if (l == r) {
            m[l]++;
        } else {
            m[l]++;
            m[r]++;
        }
    }

	

	cout << m.rbegin()->first << endl;
}
