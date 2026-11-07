#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll N, K, M;
    cin >> N >> K >> M;
    map<ll, vector<ll>> colors;
    for (ll i = 0; i < N; i++) {
        ll C, V;
        cin >> C >> V;
        colors[C].push_back(V);
    }
    vector<ll> tops;
    vector<ll> tails;
    for (auto& [_, v] : colors) {
        sort(v.rbegin(), v.rend());
        tops.push_back(v[0]);
        tails.insert(tails.end(), v.begin() + 1, v.end());
    }
    sort(tops.rbegin(), tops.rend());
    if (tops.size() > M) {
        tails.insert(tails.end(), tops.begin() + M, tops.end());
        tops.resize(M);
    }
    sort(tails.rbegin(), tails.rend());

    ll ans = accumulate(tops.begin(), tops.end(), 0LL) +
             accumulate(tails.begin(), tails.begin() + K - M, 0LL);
    cout << ans << endl;
}
