#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }

    while (x--) {
        int t;
        scanf("%d", &t);

        int y = t;
        int a = 0;
        while (y > 0) {
            a += (y & 1);
            y >>= 1;
        }

        int b = 0;
        y = t;
        while (y > 0) {
            int d = y % 10;
            while (d > 0) {
                b += (d & 1);
                d >>= 1;
            }
            y /= 10;
        }

        printf("%d %d\n", a, b);
    }

    return 0;
}
