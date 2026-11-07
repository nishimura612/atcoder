#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    vector<int> ans(n);

    for (int i = n - 1; i >= 0; i--) {
        if (i + 1 == a[i]) {
            ans[i] = i + 1;
        } else {
            a[i] = a[a[i] - 1];
            ans[i] = a[i];
        }
    }

    for (int i = 0; i < n; i++) {
        if (i) cout << " ";
        cout << ans[i];
    }
    cout << endl;
}