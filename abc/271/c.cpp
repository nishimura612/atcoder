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
    vector<int> A(N);
    vector<bool> hasComics(N + 2);
    int soldComicCounts = 0;
    rep(i, N) {
        cin >> A[i];
        if (A[i] > N)
            soldComicCounts++;
        else if (hasComics[A[i]])
            soldComicCounts++;
        else
            hasComics[A[i]] = true;
    }

    int L = 1, R = N + 1;
    while (true) {
        while (hasComics[L]) L++;
        while (R != 0 && !hasComics[R]) R--;

        if (soldComicCounts >= 2) {
            soldComicCounts -= 2;
            hasComics[L] = true;
        } else {
            if (L > R) break;
            hasComics[R] = false;
            soldComicCounts++;
        }
    }
    cout << L - 1 << endl;
}
