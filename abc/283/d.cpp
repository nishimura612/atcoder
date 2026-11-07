#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

int main() {
    string S;
    cin >> S;

    vector<bool> box(26);
    stack<char> s;

    for (char c : S) {
        if (c == '(') {
            s.push(c);
        } else if (c == ')') {
            while (s.top() != '(') {
                box[s.top() - 'a'] = false;
                s.pop();
            }
            s.pop();
        } else {
            if (box[c - 'a']) {
                cout << "No" << endl;
                return 0;
            }
            s.push(c);
            box[c - 'a'] = true;
        }
    }
    cout << "Yes" << endl;
}
