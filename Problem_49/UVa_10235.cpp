#include <stdio.h>

int p(int x) {
    if (x < 2) {
        return 0;
    }
    for (int t = 2; t * t <= x; t++) {
        if (x % t == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int x;
    while (scanf("%d", &x) == 1) {
        if (!p(x)) {
            printf("%d is not prime.\n", x);
        } else {
            int t = x, y = 0;
            while (t > 0) {
                y = y * 10 + t % 10;
                t /= 10;
            }
            if (y != x && p(y)) {
                printf("%d is emirp.\n", x);
            } else {
                printf("%d is prime.\n", x);
            }
        }
    }
    return 0;
}
