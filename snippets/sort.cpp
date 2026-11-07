// ソート
// (1) 標準の sort と比較関数（降順、ペア、ラムダ、元の番号を保つ）
// (2) 自前の挿入ソート・バブルソート（アルゴリズムの勉強用）
//
// 使った問題: ABC128 B Guidebook（複数キー）, ABC394 B cat（長さ順）, ABC365 B Second Best（番号付きソート）
//
// 例: 都市名の辞書順、同じ都市なら点数の高い順にレストラン番号を出力（ABC128 B）
// 入力例:
//   6
//   khabarovsk 20
//   moscow 10
//   kazan 50
//   kazan 35
//   moscow 60
//   khabarovsk 40
// 出力例:
//   3
//   4
//   6
//   1
//   5
//   2
#include <bits/stdc++.h>
using namespace std;

// (2) 挿入ソート O(N^2)
void insertion_sort(vector<int>& a) {
    for (size_t i = 1; i < a.size(); i++) {
        int v = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > v) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = v;
    }
}

// (2) バブルソート O(N^2)
void bubble_sort(vector<int>& a) {
    bool swapped = true;
    for (size_t i = 0; swapped; i++) {
        swapped = false;
        for (size_t j = a.size() - 1; j > i; j--) {
            if (a[j] < a[j - 1]) {
                swap(a[j], a[j - 1]);
                swapped = true;
            }
        }
    }
}

int main() {
    int N;
    cin >> N;
    // (都市名, 点数, 番号) をまとめてソート
    vector<tuple<string, int, int>> v(N);
    for (int i = 0; i < N; i++) {
        string s;
        int p;
        cin >> s >> p;
        v[i] = {s, -p, i + 1};  // 点数は降順にしたいので符号を反転
    }
    sort(v.begin(), v.end());
    for (auto& [s, p, id] : v) cout << id << endl;
}

// 比較関数の書き方
//   sort(a.begin(), a.end(), greater<int>());                       // 降順
//   sort(a.rbegin(), a.rend());                                     // 降順（別解）
//   sort(S.begin(), S.end(), [](const string& x, const string& y) { // 長さ順
//       return x.size() < y.size();
//   });
//   同じ値の順番を保ちたいときは stable_sort
