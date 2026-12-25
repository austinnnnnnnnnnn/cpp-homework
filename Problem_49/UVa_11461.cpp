#include <stdio.h>

int main() {
    int x, t;
    while (scanf("%d %d", &x, &t) == 2 && (x != 0 || t != 0)) {
        int a = 0;
        for (int y = 1; y * y <= t; y++) {
            if (y * y >= x) {
                a++;
            }
        }
        printf("%d\n", a);
    }
    return 0;
}
