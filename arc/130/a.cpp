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
    string S;
    cin >> N >> S;

    int ans = 0;

    int right = 0;
    for (int left = 0; left < N; left++) {
        char target = S[left];
        while (right < N - 1 && target == S[right + 1]) {
            right++;
        }

        ans += right;
    }
    cout << ans << endl;
}
