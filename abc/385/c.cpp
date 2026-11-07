#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> H(N);
    for (int i = 0; i < N; i++) {
        cin >> H[i];
    }

    int mcnt = 1;
    for (int i = 1; i < N; i++) {
        for (int k = 0; k < i; k++) {
            int pre = 0;
            int cnt = 1;
            for (int j = k; j < N; j += i) {
                if (pre != H[j]) {
                    pre = H[j];
                    cnt = 1;
                }
                cnt++;
                mcnt = max(mcnt, cnt);
            }
        }
    }
    cout << mcnt << endl;
}
