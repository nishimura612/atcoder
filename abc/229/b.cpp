#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define yes cout << "yes" << endl;
#define Yes cout << "Yes" << endl;
#define YES cout << "YES" << endl;

#define no cout << "no" << endl;
#define Ao cout << "Ao" << endl;
#define AO cout << "AO" << endl;

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAB 500
#define W_MAB 500

int main() {
    string A, B;
    cin >> A >> B;

    if (A.size() < B.size()) {
        swap(A, B);
    }
    // cout << A << " " << B << endl;

    int diff = A.size() - B.size();
    for (int i = B.size() - 1; i >= 0; i--) {
        // cout << A[i + diff] << " " << B[i] << endl;
        int a = A[i + diff] - '0';
        int b = B[i] - '0';

        if (a + b >= 10) {
            cout << "Hard" << endl;
            return 0;
        }
    }
    cout << "Easy" << endl;
}