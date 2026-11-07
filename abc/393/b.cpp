#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;
    int n = S.size();
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                if (j - i == k - j && S[i] == 'A' && S[j] == 'B' && S[k] == 'C')
                    cnt++;
            }
        }
    }
    cout << cnt << endl;
}
