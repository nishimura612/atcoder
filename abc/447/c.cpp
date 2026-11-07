#include <bits/stdc++.h>
using namespace std;

pair<string, vector<int>> decompose(const string &s) {
    string sd;
    vector<int> v;
    int cnt = 0;
    for (auto c : s) {
        if (c == 'A') {
            cnt++;
        } else {
            sd += c;
            v.push_back(cnt);
            cnt = 0;
        }
    }
    v.push_back(cnt);
    return {sd, v};
}

int main() {
    string s, t;
    cin >> s >> t;
    auto [sd, sv] = decompose(s);
    auto [td, tv] = decompose(t);
    if (sd != td) {
        cout << -1 << endl;
        return 0;
    }
    int ans = 0;
    for (int i = 0; i < (int)sv.size(); i++) {
        ans += abs(sv[i] - tv[i]);
    }
    cout << ans << endl;
}
