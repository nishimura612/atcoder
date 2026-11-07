#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> scores(5);
    for (int i = 0; i < 5; i++) {
        cin >> scores[i];
    }
    vector<char> chars = {'A', 'B', 'C', 'D', 'E'};
    vector<pair<int, string>> result;

    for (int bit = 1; bit < (1 << 5); bit++) {
        string key = "";
        int sum = 0;
        for (int i = 1; i < 5; i++) {
            if (!(bit & (1 << i))) {
                key += chars[i];
                sum += scores[i];
            }
        }

        result.push_back(make_pair(-sum, key));
    }
    sort(result.begin(), result.end());

    for (auto v : result) {
        cout << v.second << endl;
    }
}
