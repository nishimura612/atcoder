#include <bits/stdc++.h>
using namespace std;

// ABC483 C - Second Choice Election
//
// 候補者 k が辞退したとき、票が変わるのは
//   ・k 自身（候補から外れる）
//   ・k を第一希望にしていた人の第二希望（票が増える）
// だけ。それ以外の候補者の票は元のまま。
// なので当選するのは「元の票で k 以外の 1 位」か「票が増えた候補者」のどちらか。
//
// 票が増える候補者の数は、全部の k で合計しても M 人分なので、全体で O(N + M)。

int main() {
    int N, M;
    cin >> N >> M;

    vector<int> votes(N);                    // votes[c]: 候補者 c の得票数（全員が第一希望に投票したとき）
    vector<vector<int>> second_choices(N);   // second_choices[c]: c を第一希望にした人たちの第二希望
    for (int i = 0; i < M; i++) {
        int first, second;
        cin >> first >> second;
        first--, second--;
        votes[first]++;
        second_choices[first].push_back(second);
    }

    // x の方が y より強ければ true（票が多い方、同点なら番号が小さい方）
    auto stronger = [&](int x, int y) {
        return votes[x] > votes[y] || (votes[x] == votes[y] && x < y);
    };

    // 元の票での 1 位と 2 位
    int top = 0;
    for (int c = 1; c < N; c++) {
        if (stronger(c, top)) top = c;
    }
    int runner_up = (top == 0) ? 1 : 0;
    for (int c = 0; c < N; c++) {
        if (c != top && stronger(c, runner_up)) runner_up = c;
    }

    for (int k = 0; k < N; k++) {
        // 票が変わらない候補者の中の 1 位（k が 1 位なら 2 位）
        int winner = (k != top) ? top : runner_up;

        // k の票を第二希望に移して、票が増えた候補者と比べる
        for (int c : second_choices[k]) votes[c]++;
        for (int c : second_choices[k]) {
            if (stronger(c, winner)) winner = c;
        }
        for (int c : second_choices[k]) votes[c]--;  // 次の k のために元に戻す

        cout << winner + 1 << '\n';
    }
}
