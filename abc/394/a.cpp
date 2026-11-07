#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;
    int k = count(S.begin(), S.end(), '2');
    cout << string(k, '2') << endl;
}
