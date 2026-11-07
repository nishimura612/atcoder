#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int i = 0;
    int l = s.size();
    int cnt = 0;
    while (i < l) {
        cnt++;
        if ((i + 1) < l && s[i] == '0' && s[i + 1] == '0') {
            i += 2;
        } else {
            i++;
        }
    }
    cout << cnt << endl;
}
