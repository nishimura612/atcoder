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
    int N;
    cin >> N;
    vector<string> s(N), t(N);
    rep(i, N) cin >> s[i] >> t[i];

    rep(i, N) {
        string a = s[i];
        bool match1 = false;
        rep(j, N) {
            if (i != j) {
                if (a == s[j] || a == t[j]) {
                    match1 = true;
                }
            }
        }

        a = t[i];
        bool match2 = false;
        rep(j, N) {
            if (i != j) {
                if (a == s[j] || a == t[j]) {
                    match2 = true;
                }
            }
        }

        if (match1 && match2) {
            No;
            return 0;
        }
    }
    Yes;
}