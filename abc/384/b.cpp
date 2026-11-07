#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, R;
    cin >> N >> R;
    int D, A;
    int rate = R;
    for (int i = 0; i < N; i++) {
        cin >> D >> A;
        if (D == 1) {
            if (rate < 1600 || rate >= 2800) continue;
        } else {
            if (rate < 1200 || rate >= 2400) continue;
        }
        rate += A;
    }
    cout << rate << endl;
}
