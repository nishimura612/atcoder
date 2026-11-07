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

int main() {
    int N;
    cin >> N;
    vector<pair<pair<string, int>, int>> v(N);

    for (int i = 0; i < N; i++) {
        string S;
        int P;
        cin >> S >> P;
        v[i] = make_pair(make_pair(S, -P), i + 1);
    }

    sort(v.begin(), v.end());

    for (auto value : v) {
        cout << value.second << endl;
    }
}