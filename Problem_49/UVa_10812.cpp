#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    while (x--) {
        long long t, y;
        scanf("%lld %lld", &t, &y);
        if (t < y || (t + y) % 2 != 0) {
            printf("impossible\n");
        } else {
            long long a = (t + y) / 2;
            long long b = (t - y) / 2;
            printf("%lld %lld\n", a, b);
        }
    }
    return 0;
}
