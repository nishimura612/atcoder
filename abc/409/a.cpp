#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define el '\n'
#define Yes cout << "Yes" << el
#define No cout << "No" << el
#define YES cout << "YES" << el
#define NO cout << "NO" << el

int main() {
    int n;
    string t, a;
    cin >> n >> t >> a;
    for (int i = 0; i < n; i++) {
        if (t[i] == 'o' && a[i] == 'o') {
            Yes;
            return 0;
        }
    }
    No;
    return 0;
}
