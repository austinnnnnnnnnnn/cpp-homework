#include <stdio.h>

int main() {
    long long x, t;
    while (scanf("%lld %lld", &x, &t) == 2) {
        if (x > t) {
            printf("%lld\n", x - t);
        } else {
            printf("%lld\n", t - x);
        }
    }

    return 0;
}
