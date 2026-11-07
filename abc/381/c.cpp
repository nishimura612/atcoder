#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    string S;
    cin >> N >> S;

    int ans = 0;
    for (int i = 0; i < N; i++) {
        if (S[i] != '/') continue;
        int d = 0;
        while (true) {
            int l = i - (d + 1);
            int r = i + (d + 1);
            if (l < 0) break;
            if (r > N) break;
            if (S[l] != '1') break;
            if (S[r] != '2') break;
            d++;
        }
        ans = max(ans, 1 + 2 * d);
    }

    cout << ans << endl;
}
