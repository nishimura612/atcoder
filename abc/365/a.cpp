#include <bits/stdc++.h>
using namespace std;

int main() {
    int Y;
    scanf("%d", &Y);
    if (Y % 400 == 0) {
        printf("%d\n", 366);
    } else if (Y % 100 == 0) {
        printf("%d\n", 365);
    } else if (Y % 4 == 0) {
        printf("%d\n", 366);
    } else {
        printf("%d\n", 365);
    }
}
