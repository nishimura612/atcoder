#include <bits/stdc++.h>

using namespace std;

int main() {
    int k;
    string s, t;
    cin >> k >> s >> t;

    if (s == t) {
        cout << "Yes" << endl;
        return 0;
    }

    int sl = s.length();
    int tl = t.length();

    if (sl == tl) {
        int cnt = 0;
        for (int i = 0; i < sl; i++) {
            if (s[i] != t[i]) {
                cnt++;
            }
        }
        if (cnt == 1)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    } else if (sl + 1 == tl) {
        int pc = 0, sc = 0;
        while (pc < sl) {
            if (s[pc] == t[pc])
                pc++;
            else
                break;
        }
        while (sc < sl) {
            if (s[sl - 1 - sc] == t[tl - 1 - sc])
                sc++;
            else
                break;
        }
        if (pc + sc >= sl)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    } else if (sl == tl + 1) {
        swap(s, t);
        swap(sl, tl);
        int pc = 0, sc = 0;
        while (pc < sl) {
            if (s[pc] == t[pc])
                pc++;
            else
                break;
        }
        while (sc < sl) {
            if (s[sl - 1 - sc] == t[tl - 1 - sc])
                sc++;
            else
                break;
        }
        if (pc + sc >= sl)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    } else {
        cout << "No" << endl;
    }
}
