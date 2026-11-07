#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int q;
    cin >> q;
    deque<ll> dq;
    for (int i = 0; i < q; i++) {
        int t;
        ll x;
        cin >> t >> x;
        if (t == 1) {
            dq.push_front(x);
        } else if (t == 2) {
            dq.push_back(x);
        } else if (t == 3) {
            cout << dq[x - 1] << endl;
        }
    }
}
