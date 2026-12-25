#include <stdio.h>

int main() {
    int x;
    while (scanf("%d", &x) == 1) {
        int a[3000];
        int y[3000] = {0};

        for (int t = 0; t < x; t++) {
            scanf("%d", &a[t]);
        }

        int d = 1;
        for (int t = 1; t < x; t++) {
            int s = a[t] - a[t - 1];
            if (s < 0) {
                s = -s;
            }
            if (s < 1 || s >= x || y[s] == 1) {
                d = 0;
            } else {
                y[s] = 1;
            }
        }

        if (d) {
            printf("Jolly\n");
        } else {
            printf("Not jolly\n");
        }
    }

    return 0;
}
