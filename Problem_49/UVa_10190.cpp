#include <stdio.h>

int main() {
    long long x, t;
    while (scanf("%lld %lld", &x, &t) == 2) {
        if (x < 2 || t < 2 || x < t) {
            printf("Boring!\n");
            continue;
        }

        long long a[100];
        int y = 0;
        long long c = x;
        int f = 1;

        while (c > 1) {
            if (c % t != 0) {
                f = 0;
                break;
            }
            a[y++] = c;
            c /= t;
        }
        a[y++] = 1;

        if (f) {
            for (int i = 0; i < y; i++) {
                if (i > 0) {
                    printf(" ");
                }
                printf("%lld", a[i]);
            }
            printf("\n");
        } else {
            printf("Boring!\n");
        }
    }

    return 0;
}
