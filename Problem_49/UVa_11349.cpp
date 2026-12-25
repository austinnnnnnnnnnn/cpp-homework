#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    for (int t = 1; t <= x; t++) {
        char s1[5], s2[5];
        int y;
        scanf("%s %s %d", s1, s2, &y);
        long long a[105][105];
        int f = 1;
        for (int i = 0; i < y; i++) {
            for (int j = 0; j < y; j++) {
                scanf("%lld", &a[i][j]);
                if (a[i][j] < 0) {
                    f = 0;
                }
            }
        }
        if (f) {
            for (int i = 0; i < y; i++) {
                for (int j = 0; j < y; j++) {
                    if (a[i][j] != a[y - 1 - i][y - 1 - j]) {
                        f = 0;
                        break;
                    }
                }
                if (!f) break;
            }
        }
        if (f) {
            printf("Test #%d: Symmetric.\n", t);
        } else {
            printf("Test #%d: Non-symmetric.\n", t);
        }
    }
    return 0;
}
