#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll gcd(ll a, ll b) {
    if (a < b) swap(a, b);
    if (b == 0) return a;
    return gcd(b, a % b);
}

ll lcm(ll a, ll b) {
    ll g = gcd(a, b);
    return a * b / g;
}

int main() {
    ll a, b, c;
    cin >> a >> b >> c;
    ll x = gcd(gcd(a, b), c);
    cout << (a / x - 1) + (b / x - 1) + (c / x - 1) << endl;
    return 0;
}
