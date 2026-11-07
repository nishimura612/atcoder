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
    int N, K;
    cin >> N >> K;
    K--;

    vector<int> ranking(N);

    for (int& x : ranking) {
        int p1, p2, p3;
        cin >> p1 >> p2 >> p3;
        x = p1 + p2 + p3;
    }
    // 順番を保証したい場合には単純にCopyを取れば元の順番は保持できてそう
    // わざわざpairにしなくても管理できる場合あり
    vector<int> rankingCopy = ranking;

    sort(ranking.begin(), ranking.end(), greater<int>());

    for (int x : rankingCopy) {
        cout << (x + 300 >= ranking[K] ? "Yes" : "No") << endl;
    }
}