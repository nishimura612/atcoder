#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<string> S(N);
    for (int i = 0; i < N; i++) {
        cin >> S[i];
    }
    sort(S.begin(), S.end(),
         [](string x, string y) { return x.size() < y.size(); });
    for (int i = 0; i < N; i++) {
        cout << S[i];
    }
    cout << endl;
}
