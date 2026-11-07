#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, A, B;
    cin >> N >> A >> B;

    int sum = 0;
    for (int i = 1; i <= N; i++) {
        int sumDigit = 0;
        for (int j = i; j > 0; j /= 10) {
            sumDigit += j % 10;
        }

        if (sumDigit >= A && sumDigit <= B) {
            sum += i;
        }
    }

    cout << sum << endl;
}
