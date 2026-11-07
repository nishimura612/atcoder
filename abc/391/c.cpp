#include <bits/stdc++.h>

using namespace std;

int main() {
    int N, Q;
    cin >> N >> Q;

    vector<int> pos(N + 10);
    for (int i = 0; i < N + 1; i++) {
        pos[i] = i;
    }

    vector<int> cnt(N + 10);
    for (int i = 1; i < N + 1; i++) {
        cnt[i] = 1;
    }

    int ans = 0;
    for (int i = 0; i < Q; i++) {
        int query;
        cin >> query;
        if (query == 1) {
            int P, H;
            cin >> P >> H;
            --cnt[pos[P]];
            if (cnt[pos[P]] == 1) --ans;
            pos[P] = H;
            ++cnt[pos[P]];
            if (cnt[pos[P]] == 2) ++ans;
        } else {
            cout << ans << endl;
        }
    }
}
