#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    auto isValid = [](const string &S) {
        int cnt = 0;
        for (auto s : S) {
            if (s == '(')
                cnt++;
            else if (s == ')')
                cnt--;

            if (cnt < 0) return false;
        }

        return (cnt == 0);
    };

    for (int bit = 0; bit < (1 << N); bit++) {
        int cnt = 0;
        string S = "";
        for (int i = N - 1; i >= 0; i--) {
            if (!(bit & (1 << i)))
                S += "(";
            else
                S += ")";
        }

        if (isValid(S)) cout << S << endl;
    }
}
