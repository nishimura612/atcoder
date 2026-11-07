#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];
    sort(A.begin(), A.end());
    vector<int> ans;

    if (N % 2 == 0) {
        int L = A[0] + A[N - 1];
        bool L_flag = true;
        for (int i = 0; i < N / 2; i++) {
            if (L != A[i] + A[N - 1 - i]) L_flag = false;
        }
        if (L_flag) ans.push_back(L);
    }

    int L = A[N - 1];
    while (!A.empty() && A[A.size() - 1] == L) A.pop_back();
    N = A.size();
    if (N <= 0) {
        ans.push_back(L);
    } else {
        if (N % 2 == 0) {
            bool L_flag = true;
            for (int i = 0; i < N / 2; i++) {
                if (L != A[i] + A[N - 1 - i]) L_flag = false;
            }
            if (L_flag) ans.push_back(L);
        }
    }

    if (ans.size() == 2) sort(ans.begin(), ans.end());
    for (int i = 0; i < ans.size(); i++) {
        if (i) cout << " ";
        cout << ans[i];
    }
    cout << endl;
}