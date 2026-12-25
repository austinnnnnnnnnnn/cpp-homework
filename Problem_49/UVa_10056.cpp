#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }

    while (x--) {
        int t, y;
        double a;
        scanf("%d %lf %d", &t, &a, &y);

        if (a == 0.0) {
            printf("0.0000\n");
            continue;
        }

        double q = 1.0 - a;
        double qn = 1.0;
        double qi = 1.0;

        for (int i = 0; i < t; i++) {
            qn *= q;
        }
        for (int i = 0; i < y - 1; i++) {
            qi *= q;
        }

        double ans = (qi * a) / (1.0 - qn);
        printf("%.4lf\n", ans);
    }

    return 0;
}
