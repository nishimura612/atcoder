#include <bits/stdc++.h>
using namespace std;

int main() {
    // スタート地点を調整して高速化（0 から始めない）
    long long min_a2 = 100000000;     // 10^8 から探索を開始
    long long max_a2 = 1000000000;  // 10^9 まで探索

    for (long long a2 = min_a2; a2 <= max_a2; ++a2) {
        long long a1 = a2 - 1;
        long long a3 = a2 + 1;

        // 比率を計算（double に変換して誤差を確認）
        double ratio1 = static_cast<double>(a2) / a1;
        double ratio2 = static_cast<double>(a3) / a2;

        // 浮動小数点の誤差によって等しいと誤判定されるか確認
        if (ratio1 == ratio2) {
            std::cout << "WA case found: a1 = " << a1 << ", a2 = " << a2
                      << ", a3 = " << a3 << "\n";
            std::cout << std::fixed << std::setprecision(30);
            std::cout << "ratio1 = " << ratio1 << "\n";
            std::cout << "ratio2 = " << ratio2 << "\n";
            break;  // 一つ見つけたら終了
        }
    }

    return 0;
}
