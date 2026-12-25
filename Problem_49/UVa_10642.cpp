#include <stdio.h>

long long f(long long x, long long y) {
    long long s = x + y;
    return s * (s + 1) / 2 + x;
}

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    for (int t = 1; t <= x; t++) {
        long long x1, y1, x2, y2;
        scanf("%lld %lld %lld %lld", &x1, &y1, &x2, &y2);
        long long a = f(x2, y2) - f(x1, y1);
        printf("Case %d: %lld\n", t, a);
    }
    return 0;
}
