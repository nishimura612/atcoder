#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int n;
    cin >> n;
    int k;
    cin >> k;
    vector<int> s(n);
    for (int i = 0; i < n; i++) cin >> s[i];
    for (int i = 0; i < n; i++) {
        if (s[i] == 0) {
            cout << n << endl;
            return 0;
        }
    }
    ll multiple = 1;
    int right = 0;
    int ans = 0;
    // 尺取り法
    for (int left = 0; left < n; left++) {
        while (right < n && multiple <= k / s[right]) {
            multiple *= s[right];
            right++;
        }
        ans = max(ans, right - left);
        if (right == left) {
            right++;
        } else {
            multiple /= s[left];
        }
    }
    cout << ans << endl;
}
