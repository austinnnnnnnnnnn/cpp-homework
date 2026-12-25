#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    for (int t = 1; t <= x; t++) {
        int y, a;
        scanf("%d %d", &y, &a);
        if (y % 2 == 0) {
            y++;
        }
        int s = 0;
        for (int i = y; i <= a; i += 2) {
            s += i;
        }
        printf("Case %d: %d\n", t, s);
    }
    return 0;
}
