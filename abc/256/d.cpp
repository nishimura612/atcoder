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

int main() {
    int N;
    cin >> N;
    vector<int> record(200101);
    rep(i, N) {
        int L, R;
        cin >> L >> R;
		record[L]++;
        record[R]--;
    }

    vector<int> in;
    vector<int> out;
    REP(i, 1, 200001) { record[i] += record[i - 1]; }

    REP(i, 1, 200001) {
        // cout << i << ": " << record[i] << endl;
        if (record[i - 1] == 0 && record[i] != 0) {
            in.push_back(i);
        }
        if (record[i - 1] != 0 && record[i] == 0) {
            out.push_back(i);
        }
    }

    rep(i, in.size()) { cout << in[i] << " " << out[i] << endl; }
}
