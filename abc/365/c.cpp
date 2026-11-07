#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    scanf("%d", &N);
    long long M, sum = 0;
    scanf("%lld", &M);
    vector<long long> A(N);
    for (int i = 0; i < N; i++) {
        scanf("%lld", &A[i]);
        sum += A[i];
    }
    if (M >= sum) {
        printf("%s\n", "infinite");
        return 0;
    }
    long long left = 0, right = M;
    while (right - left > 1) {
        long long mid = (left + right) / 2;
        long long sum = 0;
        for (int i = 0; i < N; i++) {
            sum += min(mid, A[i]);
        }
        if (M >= sum) {
            left = mid;
        } else {
            right = mid;
        }
    }
    printf("%lld\n", left);
}
