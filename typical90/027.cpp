#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    set<string> ss;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if (ss.insert(s).second) {
            cout << i + 1 << endl;
        }
    }
}
