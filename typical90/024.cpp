#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;

int main() {
    int n;
    ll k;
    cin >> n >> k;
    vector<int> a(n);
    vector<int> b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        cnt += abs(b[i] - a[i]);
    }
    if (cnt > k) {
        No;
        return 0;
    }
    if (cnt % 2 == k % 2) {
        Yes;
    } else {
        No;
    }
}