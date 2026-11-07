#include <bits/stdc++.h>

using namespace std;

int main() {
    int Q;
    cin >> Q;

    vector<pair<long, long>> vp;
    long front = 0;
    for (int i = 0; i < Q; i++) {
        int type;
        cin >> type;
        if (type == 1) {
            long l;
            cin >> l;
            if (vp.size() == 0) {
                vp.push_back({0, l});
            } else {
                long top = vp[vp.size() - 1].first;
                long qsize = vp[vp.size() - 1].second;
                vp.push_back({top + qsize, l});
            }
        } else if (type == 2) {
            front++;
        } else if (type == 3) {
            long k;
            cin >> k;
            cout << vp[k - 1 + front].first - vp[front].first << endl;
        }
    }
}
