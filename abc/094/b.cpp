#include <bits/stdc++.h>
using namespace std;

int main() {
    int A, B;
    cin >> A >> B;
    int cnt = 0;
    for (int i = A; i <= B; i++) {
        int digit1 = i % 10;
        int digit2 = i / 10 % 10;
        int digit4 = i / 1000 % 10;
        int digit5 = i / 10000 % 10;
        if (digit1 == digit5 && digit2 == digit4) {
            cnt++;
        }
    }
    cout << cnt << endl;
    
}
