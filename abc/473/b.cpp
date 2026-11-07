#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n;
    cin >> n;
    vector<int> a(100);
    for (int i = 0; i < n; i++) {
        int v;
        cin >> v;
        --v;
        a[v]++;
    }
    int ans = 0;
    for (int i = 0; i < 100; i++) {
        if (a[i] % 2 == 1) {
            ans += i + 1;
        }
    }
    cout << ans << endl;
}
