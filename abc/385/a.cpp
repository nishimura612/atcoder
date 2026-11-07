#include <bits/stdc++.h>
using namespace std;

int main() {
    int A, B, C;
    cin >> A >> B >> C;

    if (A == B && B == C || A + B == C || A == B + C || A + C == B)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
}
