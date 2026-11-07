#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll toBase10(string n) {
    ll ans = 0, base8 = 1;
    for (int i = n.size() - 1; i >= 0; i--) {
        ans += (n[i] - '0') * base8;
        base8 *= 8LL;
    }
    return ans;
}

string toBase9(ll n) {
    if (n == 0) return "0";
    string ans = "";
    while (n) {
        ans = char(n % 9 + '0') + ans;
        n /= 9;
    }
    return ans;
}

int main() {
    string n;
    int k;
    cin >> n >> k;
    for (int i = 0; i < k; i++) {
        n = toBase9(toBase10(n));
        for (int j = 0; j < n.size(); j++) {
            if (n[j] == '8') {
                n[j] = '5';
            }
        }
    }
    cout << n << endl;
}
