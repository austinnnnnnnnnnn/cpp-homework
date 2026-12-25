#include <stdio.h>

long long a[1000005];

int main() {
    long long x;
    while (scanf("%lld", &x) == 1) {
        int t = 0;
        char c;
        while (scanf("%lld%c", &a[t], &c) == 2) {
            t++;
            if (c == '\n') {
                break;
            }
        }
        long long y = 0;
        for (int i = 0; i < t - 1; i++) {
            y = y * x + a[i] * (t - 1 - i);
        }
        printf("%lld\n", y);
    }
    return 0;
}
