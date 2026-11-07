#include <bits/stdc++.h>
using namespace std;

string options[4] = {"dream", "dreamer", "erase", "eraser"};

int main() {
    string S;
    cin >> S; 

    reverse(S.begin(), S.end());
    for (int i = 0; i < 4; i++) reverse(options[i].begin(), options[i].end());

    bool can = true;
    for (int i = 0; i < S.size();) {
        bool can2 = false;
        for (int j = 0; j < 4; j++) {
            string option = options[j];
            int size = option.size();
            if (option == S.substr(i, size)) {
                can2 = true;
                i += size;
                break;
            }
        }
        if (!can2) {
            can = false;
            break;
        }
    }

    if (can) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}
