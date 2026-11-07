#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int N;
    cin >> N;
    vector<int> A(N), B(N);
    for (int& i : A) cin >> i, i--;
    for (int& i : B) cin >> i, i--;

    bool ok = true;
    for (int i = 0; i < N; i++) {
        if (i != B[A[i]]) ok = false;
    }

    if (ok)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
}
