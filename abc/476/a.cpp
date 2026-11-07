#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    string s;
    cin >> s;
    if (s[s.size() - 1] == 'e') {
        cout << s << 'r' << endl;
    } else {
        cout << s << "er" << endl;
    }
}
