#include <stdio.h>

typedef struct {
    double x, y;
} list;

int main() {
    list a[4];
    while (scanf("%lf %lf %lf %lf %lf %lf %lf %lf", &a[0].x, &a[0].y, &a[1].x, &a[1].y, &a[2].x, &a[2].y, &a[3].x, &a[3].y) == 8) {
        double x, t;
        if (a[0].x == a[2].x && a[0].y == a[2].y) {
            x = a[1].x + a[3].x - a[0].x;
            t = a[1].y + a[3].y - a[0].y;
        } else if (a[0].x == a[3].x && a[0].y == a[3].y) {
            x = a[1].x + a[2].x - a[0].x;
            t = a[1].y + a[2].y - a[0].y;
        } else if (a[1].x == a[2].x && a[1].y == a[2].y) {
            x = a[0].x + a[3].x - a[1].x;
            t = a[0].y + a[3].y - a[1].y;
        } else {
            x = a[0].x + a[2].x - a[1].x;
            t = a[0].y + a[2].y - a[1].y;
        }
        printf("%.3lf %.3lf\n", x, t);
    }
    return 0;
}
