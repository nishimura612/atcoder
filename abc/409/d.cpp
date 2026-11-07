#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        int n;
        string s;
        cin >> n;
        cin >> s;
        int l = -1;
        for (int j = 0; j < n - 1; j++) {
            if (s[j] > s[j + 1]) {
                l = j;
                break;
            }
        }
        if (l == -1) {
            cout << s << endl;
            continue;
        }
        int r = n;
        for (int j = l + 1; j < n; j++) {
            if (s[l] < s[j]) {
                r = j;
                break;
            }
        }

        for (int j = 0; j < l; j++) {
            cout << s[j];
        }
        for (int j = l + 1; j < r; j++) {
            cout << s[j];
        }
        cout << s[l];
        for (int j = r; j < n; j++) {
            cout << s[j];
        }
        cout << endl;
    }
}
