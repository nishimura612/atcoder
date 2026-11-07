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
    cin >> N;
    vector<string> S(N);
    vector<int> T(N);
    for (int i = 0; i < N; i++) cin >> S[i] >> T[i];

    int best = -1;
    int bestScore = -1;

    set<string> memo;
    for (int i = 0; i < N; i++) {
        auto itr = memo.find(S[i]);
        if (itr != memo.end()) {
            continue;
        }
        memo.insert(S[i]);
        if (bestScore < T[i]) {
            best = i;
            bestScore = T[i];
        }
    }
    cout << best + 1 << endl;
}
