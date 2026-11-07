#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define REP(i, s, e) for (int i = (int)(s); i < (int)(e); i++)
#define _rep(i, n) for (int i = (int)(n - 1); i >= 0; i--)
#define _REP(i, e, s) for (int i = (int)(e - 1); i >= (int)(s); i--)

#define ll long long
#define ull unsigned long long

const int dy[4] = {0, 1, 0, -1};
const int dx[4] = {1, 0, -1, 0};

#define H_MAX 500
#define W_MAX 500

const ll MOD = 3;

ll powmod(ll x, ll n) {
    ll ret = 1;
    while (n > 0) {
        if (n & 1) ret = ret * x % MOD;
        x = x * x % MOD;
        n >>= 1;
    }
    return ret;
}

template <class T, class U>
std::string& replace(std::string& s,
                     const T& target,
                     const U& replacement,
                     bool replace_first = 0,
                     bool replace_empty = 0) {
    using S = std::string;
    using C = std::string::value_type;
    using N = std::string::size_type;
    struct {
        auto len(const S& s) { return s.size(); }
        auto len(const C* p) { return std::char_traits<C>::length(p); }
        auto len(const C c) { return 1; }
        auto sub(S* s, const S& t, N pos, N len) { s->replace(pos, len, t); }
        auto sub(S* s, const C* t, N pos, N len) { s->replace(pos, len, t); }
        auto sub(S* s, const C t, N pos, N len) { s->replace(pos, len, 1, t); }
        auto ins(S* s, const S& t, N pos) { s->insert(pos, t); }
        auto ins(S* s, const C* t, N pos) { s->insert(pos, t); }
        auto ins(S* s, const C t, N pos) { s->insert(pos, 1, t); }
    } util;

    N target_length = util.len(target);
    N replacement_length = util.len(replacement);
    if (target_length == 0) {
        if (!replace_empty || replacement_length == 0) return s;
        N n = s.size() + replacement_length * (1 + s.size());
        s.reserve(!replace_first ? n : s.size() + replacement_length);
        for (N i = 0; i < n; i += 1 + replacement_length) {
            util.ins(&s, replacement, i);
            if (replace_first) break;
        }
        return s;
    }

    N pos = 0;
    while ((pos = s.find(target, pos)) != std::string::npos) {
        util.sub(&s, replacement, pos, target_length);
        if (replace_first) return s;
        pos += replacement_length;
    }
    return s;
}

int main() {
    string S, T;
    cin >> S >> T;

    if (S.size() < T.size()) {
        cout << "UNRESTORABLE" << endl;
        return 0;
    }

    string scopy, ans, SINF;

    rep(i, S.size()) SINF += 'z';
    ans = SINF;

    rep(i, S.size() - T.size() + 1) {
        bool flag = true;
        scopy = S;
        rep(j, T.size()) {
            if (S[i + j] != T[j] && S[i + j] != '?') {
                flag = false;
            }
        }
        if (flag) {
            rep(j, T.size()) { scopy[i + j] = T[j]; }
            rep(j, S.size()) {
                if (scopy[j] == '?') scopy[j] = 'a';
            }
            ans = min(ans, scopy);
        }
    }
    if (ans == SINF) {
        cout << "UNRESTORABLE" << endl;
    } else {
        cout << ans << endl;
    }
}
