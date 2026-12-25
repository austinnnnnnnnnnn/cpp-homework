#include <stdio.h>
#include <math.h>
#include <string.h>

int main() {
    double s, a;
    char unit[10];
    const double PI = 2.0 * acos(0.0);
    const double EARTH_RADIUS = 6440.0;

    while (scanf("%lf %lf %s", &s, &a, unit) == 3) {
        if (strcmp(unit, "min") == 0) {
            a /= 60.0;
        }

        while (a >= 360.0) {
            a -= 360.0;
        }

        if (a > 180.0) {
            a = 360.0 - a;
        }

        double R = EARTH_RADIUS + s;
        double arc = 2.0 * PI * R * a / 360.0;
        double chord = 2.0 * R * cos((90.0 - a / 2.0) / 180.0 * PI);

        printf("%.6f %.6f\n", arc, chord);
    }

    return 0;
}
