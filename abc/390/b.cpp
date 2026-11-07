#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<long> A(N);
    for (long &a : A) cin >> a;
    bool can = true;
    for (int i = 0; i < N - 2; i++) {
        if (A[i + 1] * A[i + 1] != A[i] * A[i + 2]) can = false;
    }
    if (can)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
}
