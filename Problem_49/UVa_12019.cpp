#include <stdio.h>

int main() {
    int a[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    char *s[] = {"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    while (x--) {
        int t, y;
        scanf("%d %d", &t, &y);
        int d = y - 1;
        for (int i = 1; i < t; i++) {
            d += a[i];
        }
        printf("%s\n", s[d % 7]);
    }
    return 0;
}
