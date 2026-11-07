#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a, b;
    cin >> n >> a >> b;
    string s;
    cin >> s;
    vector<int> as(n + 1);
    vector<int> bs(n + 1);
    for (int i = 0; i < n; i++) {
        as[i + 1] = as[i] + (s[i] == 'a');
        bs[i + 1] = bs[i] + (s[i] == 'b');
    }

    long long ans = 0;
    for (int l = 0; l < n; l++) {
        int al = lower_bound(as.begin(), as.end(), as[l] + a) - as.begin();
        int bl = lower_bound(bs.begin(), bs.end(), bs[l] + b) - bs.begin();
        ans += max(0, bl - al);
    }
    cout << ans << endl;
}