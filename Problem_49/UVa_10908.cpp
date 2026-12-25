#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    while (x--) {
        int m, n, q;
        scanf("%d %d %d", &m, &n, &q);
        char a[105][105];
        for (int i = 0; i < m; i++) {
            scanf("%s", a[i]);
        }
        printf("%d %d %d\n", m, n, q);
        while (q--) {
            int t, y;
            scanf("%d %d", &t, &y);
            char c = a[t][y];
            int r = 1;
            while (1) {
                int f = 1;
                if (t - r < 0 || t + r >= m || y - r < 0 || y + r >= n) {
                    break;
                }
                for (int i = t - r; i <= t + r; i++) {
                    for (int j = y - r; j <= y + r; j++) {
                        if (a[i][j] != c) {
                            f = 0;
                            break;
                        }
                    }
                    if (!f) break;
                }
                if (!f) break;
                r++;
            }
            printf("%d\n", 2 * (r - 1) + 1);
        }
    }
    return 0;
}
