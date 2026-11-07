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
    int n;
    ll k;
    cin >> n >> k;

    typedef pair<int, int> P;
    vector<P> myNumber(n);

    for (int i = 0; i < n; i++) {
        int number;
        cin >> number;
        myNumber[i] = make_pair(number, i);
    }
    sort(myNumber.begin(), myNumber.end());

    // for (int i = 0; i < n; i++) {
    //     cout << myNumber[i].first << " " << myNumber[i].second << endl;
    // }

    vector<ll> counts(n);
    for (int i = 0; i < n; i++) {
        counts[i] += k / n;
    }
    k %= n;

    // for (int i = 0; i < n; i++) {
    //     if (i) cout << " ";
    //     cout << counts[i];
    // }
    // cout << endl;

    for (int i = 0; i < n; i++) {
        if (k > 0) {
            counts[myNumber[i].second]++;
            k--;
        }
    }

    for (int i = 0; i < n; i++) {
        cout << counts[i] << endl;
    }
}