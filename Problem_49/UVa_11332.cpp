#include <stdio.h>

int main() {
    long long x;
    while (scanf("%lld", &x) == 1 && x != 0) {
        while (x >= 10) {
            long long t = 0;
            while (x > 0) {
                t += x % 10;
                x /= 10;
            }
            x = t;
        }
        printf("%lld\n", x);
    }
    return 0;
}
