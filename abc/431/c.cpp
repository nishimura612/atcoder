#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> h(n), b(m);
    for (int i = 0; i < n; i++) {
        cin >> h[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    sort(h.begin(), h.end());
    sort(b.begin(), b.end());

    int cnt = 0;
    for (int i = 0; i < k; i++) {
        if (h[i] <= b[i + b.size() - k]) cnt++;
    }

    if (cnt == k) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
}