#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    scanf("%d", &N);
    vector<pair<int, int> > vp(N);
    for (int i = 0; i < N; i++) {
        int a;
        scanf("%d", &a);
        vp[i] = make_pair(a, i + 1);
    }
    sort(vp.begin(), vp.end());
    printf("%d\n", vp[N - 2].second);
}
