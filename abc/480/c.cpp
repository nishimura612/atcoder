#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (auto& v : a) cin >> v;

    // auto condition = a | std::views::filter([](ll x) { return x % 2 == 0; })
    // |
    //                  std::views::transform([](ll x) { return x * 2LL; });
    auto condition = a | std::views::pairwise_transform(
                             [](ll x, ll y) { return abs(x - y); });
    auto sum = std::ranges::fold_left(condition, 0LL, std::plus<>{});

    cout << sum << endl;
}
