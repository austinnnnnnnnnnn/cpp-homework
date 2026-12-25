#include <stdio.h>

int main() {
    int x;
    while (scanf("%d", &x) == 1) {
        int a[65536] = {0};
        int t;
        for (int i = 0; i < x; i++) {
            scanf("%d", &t);
            a[t]++;
        }

        int k1 = (x + 1) / 2;
        int k2 = (x / 2) + 1;
        int y = 0;
        int m1 = -1, m2 = -1;

        for (t = 0; t < 65536; t++) {
            y += a[t];
            if (m1 == -1 && y >= k1) {
                m1 = t;
            }
            if (m2 == -1 && y >= k2) {
                m2 = t;
                break;
            }
        }

        int c = (m1 == m2) ? a[m1] : (a[m1] + a[m2]);
        printf("%d %d %d\n", m1, c, m2 - m1 + 1);
    }

    return 0;
}
