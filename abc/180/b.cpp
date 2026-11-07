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
    long N;
    cin >> N;
    vector<long> x(N);
    rep(i, N) { cin >> x[i]; }

    long man = 0;
    rep(i, N) { man += abs(x[i]); }
    cout << man << endl;

    double euc = 0;
    double sum = 0;
    rep(i, N) { sum += (double)pow(abs(x[i]), 2); }
    euc = sqrt(sum);
    printf("%.15lf\n", euc);

    long che = 0;
    rep(i, N) { che = max(che, abs(x[i])); }
    cout << che << endl;
}