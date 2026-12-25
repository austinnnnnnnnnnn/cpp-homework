#include <stdio.h>

int main() {
    int x;
    while (scanf("%d", &x) == 1) {
        int t = x + x / 2;
        printf("%d\n", t);
    }
    return 0;
}
