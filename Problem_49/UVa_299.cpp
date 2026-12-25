#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    while (x--) {
        int t;
        scanf("%d", &t);
        int a[55];
        for (int i = 0; i < t; i++) {
            scanf("%d", &a[i]);
        }
        int y = 0;
        for (int i = 0; i < t - 1; i++) {
            for (int j = i + 1; j < t; j++) {
                if (a[i] > a[j]) {
                    y++;
                }
            }
        }
        printf("Optimal train swapping takes %d swaps.\n", y);
    }
    return 0;
}
