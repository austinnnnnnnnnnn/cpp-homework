#include <stdio.h>

int main() {
    int a[45];
    a[0] = 1;
    a[1] = 2;
    for (int i = 2; i < 40; i++) {
        a[i] = a[i - 1] + a[i - 2];
    }
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    while (x--) {
        int t;
        scanf("%d", &t);
        printf("%d = ", t);
        int y = 0;
        for (int i = 39; i >= 0; i--) {
            if (t >= a[i]) {
                printf("1");
                t -= a[i];
                y = 1;
            } else if (y) {
                printf("0");
            }
        }
        printf(" (fib)\n");
    }
    return 0;
}
