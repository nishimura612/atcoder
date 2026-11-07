#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;
    stack<char> s;
    bool can = true;
    for (int i = 0; i < S.size(); i++) {
        if (S[i] == '(' || S[i] == '[' || S[i] == '<') {
            s.push(S[i]);
        } else {
            if (s.empty()) {
                cout << "No" << endl;
                return 0;
            }

            if (S[i] == ')' && s.top() != '(' ||
                S[i] == ']' && s.top() != '[' ||
                S[i] == '>' && s.top() != '<') {
                can = false;
            }
            if (!can) {
                cout << "No" << endl;
                return 0;
            }
            s.pop();
        }
    }

    if (s.empty()) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
}
