#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (auto& v : a) cin >> v;
    priority_queue<ll, vector<ll>, greater<ll>> que;

    for (int i = 0; i < n; i++) {
        que.push(a[i]);
        if (que.size() > 3) que.pop();
        if (i >= 2) cout << que.top() << endl;
    }
}
