#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    string S;
    cin >> N >> S;
    int r = 0;
    for (char c: S)
        if (c == '1') r++;
    int l = 0;
    long long ans = 0;
    for(char c: S) {
        if(c == '0') {
            ans += min(l, r - l);
        } else {
            l++;
        }
    }
    cout << ans << endl;
}
