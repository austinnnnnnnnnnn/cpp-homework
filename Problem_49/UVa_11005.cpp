#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    for (int t = 1; t <= x; t++) {
        int a[36];
        for (int i = 0; i < 36; i++) {
            scanf("%d", &a[i]);
        }
        if (t > 1) {
            printf("\n");
        }
        printf("Case %d:\n", t);
        int y;
        scanf("%d", &y);
        while (y--) {
            int n;
            scanf("%d", &n);
            int c[37];
            int m = 2147483647;
            for (int b = 2; b <= 36; b++) {
                int s = 0;
                if (n == 0) {
                    s = a[0];
                } else {
                    int k = n;
                    while (k > 0) {
                        s += a[k % b];
                        k /= b;
                    }
                }
                c[b] = s;
                if (s < m) {
                    m = s;
                }
            }
            printf("Cheapest base(s) for number %d:", n);
            for (int b = 2; b <= 36; b++) {
                if (c[b] == m) {
                    printf(" %d", b);
                }
            }
            printf("\n");
        }
    }
    return 0;
}
