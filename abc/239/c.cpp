#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll int64_t
#define ull unsigned long long

const int dy[8] = {2, 1, -1, -2, -2, -1, 1, 2};
const int dx[8] = {1, 2, 2, 1, -1, -2, -2, -1};

#define H_MAX 500
#define W_MAX 500

int main() {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
			if(x1 + dx[i] == x2 +dx[j] && y1 + dy[i] == y2 + dy[j]) {
				cout << "Yes" << endl;
				return 0;
			}
        }
    }
	cout << "No" << endl;
} 
