#include <stdio.h>

int main() {
    int x, t;
    while (scanf("%d %d", &x, &t) == 2) {
        printf("%d\n", 2 * x * t);
    }

    return 0;
}
