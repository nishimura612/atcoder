#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n;
    string s, t;
    cin >> n >> s >> t;
    bool ok = true;
    for (int i = 0; i < n; i++) {
        if (t[i] != '*' && s[i] != t[i]) ok = false;
    }
    if (ok) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
}
