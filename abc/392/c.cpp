#include <bits/stdc++.h>

using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> P(N), Q(N);
    for (int i = 0; i < N; i++) cin >> P[i];
    for (int i = 0; i < N; i++) cin >> Q[i];

    map<int, int> ans;
    for (int i = 0; i < N; i++) {
        ans[Q[i]] = Q[P[i] - 1];
    }

    for (auto v : ans) {
        if (v.first != 1) cout << " ";
        cout << v.second;
    }
    cout << endl;
}
