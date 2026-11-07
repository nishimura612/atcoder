#include <bits/stdc++.h>
using namespace std;

int main() {
    long X;
    cin >> X;

    long i = 1;
    long ans = 0;
    while (X > 1) {
        X /= i;
        i++;
    }
    cout << i - 1 << endl;
}
