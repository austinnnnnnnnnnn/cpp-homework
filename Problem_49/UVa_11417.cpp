#include <stdio.h>

int gcd(int x, int t) {
    while (t != 0) {
        int y = x % t;
        x = t;
        t = y;
    }
    return x;
}

int main() {
    int x;
    while (scanf("%d", &x) == 1 && x != 0) {
        int a = 0;
        for (int t = 1; t < x; t++) {
            for (int y = t + 1; y <= x; y++) {
                a += gcd(t, y);
            }
        }
        printf("%d\n", a);
    }
    return 0;
}
