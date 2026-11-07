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

#define H_MAB 500
#define W_MAB 500

int main() {
    int N, A, B;
    cin >> N >> A >> B;

    int cnt1 = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < A; j++) {
            if (cnt1 % 2 == 0) {
                int cnt2 = 0;
                for (int k = 0; k < N; k++) {
                    char c;
                    if (cnt2 % 2 == 0) {
                        c = '.';
                    } else {
                        c = '#';
                    }
                    for (int l = 0; l < B; l++) {
                        cout << c;
                    }
                    cnt2++;
                }
            } else {
                int cnt2 = 0;
                for (int k = 0; k < N; k++) {
                    char c;
                    if (cnt2 % 2 == 0) {
                        c = '#';
                    } else {
                        c = '.';
                    }
                    for (int l = 0; l < B; l++) {
                        cout << c;
                    }
                    cnt2++;
                }
            }
            cout << endl;
        }
        cnt1++;
        // cout << cnt1 << endl;
    }
    cout << endl;
}