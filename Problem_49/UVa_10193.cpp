#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }

    for (int t = 1; t <= x; t++) {
        char s1[35], s2[35];
        scanf("%s %s", s1, s2);

        long long y = 0, a = 0;
        for (int i = 0; s1[i] != '\0'; i++) {
            y = y * 2 + (s1[i] - '0');
        }
        for (int i = 0; s2[i] != '\0'; i++) {
            a = a * 2 + (s2[i] - '0');
        }

        while (a != 0) {
            long long c = y % a;
            y = a;
            a = c;
        }

        if (y > 1) {
            printf("Pair #%d: All you need is love!\n", t);
        } else {
            printf("Pair #%d: Love is not all you need!\n", t);
        }
    }

    return 0;
}
