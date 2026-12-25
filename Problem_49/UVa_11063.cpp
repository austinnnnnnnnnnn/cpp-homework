#include <stdio.h>

int main() {
    int x;
    int t = 1;
    while (scanf("%d", &x) == 1) {
        int a[105];
        int f = 1;
        for (int i = 0; i < x; i++) {
            scanf("%d", &a[i]);
            if (a[i] < 1) {
                f = 0;
            }
            if (i > 0 && a[i] <= a[i - 1]) {
                f = 0;
            }
        }
        int y[20005] = {0};
        if (f) {
            for (int i = 0; i < x; i++) {
                for (int j = i; j < x; j++) {
                    int s = a[i] + a[j];
                    if (y[s]) {
                        f = 0;
                        break;
                    }
                    y[s] = 1;
                }
                if (!f) break;
            }
        }
        if (f) {
            printf("Case #%d: It is a B2-Sequence.\n\n", t++);
        } else {
            printf("Case #%d: It is not a B2-Sequence.\n\n", t++);
        }
    }
    return 0;
}
