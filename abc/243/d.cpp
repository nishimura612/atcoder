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
    int N;
    ull X;
    string S;
    vector<char> v;
    cin >> N >> X >> S;

    rep(i, N) {
        if (S[i] == 'U' && v.size() > 0 &&
            (v.back() == 'L' || v.back() == 'R')) {
            v.pop_back();
        } else {
            v.push_back(S[i]);
        }
    }

    // rep(i, v.size()) { cout << v[i] << endl; }

    rep(i, v.size()) {
        if (v[i] == 'U') {
            X >>= 1;
        } else if (v[i] == 'L') {
            X <<= 1;
        } else if (v[i] == 'R') {
            X <<= 1;
            X++;
        }
    }
    cout << X << endl;
}