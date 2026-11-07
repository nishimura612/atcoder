#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    sort(A.begin(), A.end(), greater<int>());

    int sum = 0;
    for (int i = 0; i < A.size(); i++) {
        if (i % 2 == 0) {
            sum += A[i];
        } else {
            sum -= A[i];
        }
    }

    cout << sum << endl;
}
