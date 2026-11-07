#include <bits/stdc++.h>
using namespace std;

#define MAX 200001

int main() {
    int N, M;
    cin >> N >> M;

    int r = MAX;
    vector<int> id(MAX, -1);
    for (int i = 0; i < N; i++) {
        int a;
        cin >> a;

        while (r >= a) {
            id[r] = i + 1;
            r--;
        }
    }
    for (int i = 0; i < M; i++) {
        int b;
        cin >> b;
        cout << id[b] << endl;
    }
}
