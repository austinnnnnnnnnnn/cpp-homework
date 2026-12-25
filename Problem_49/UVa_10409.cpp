#include <stdio.h>

int main() {
    int x;
    while (scanf("%d", &x) == 1 && x != 0) {
        int a[6] = {1, 2, 3, 4, 5, 6};
        char s[10];
        while (x--) {
            scanf("%s", s);
            int t = a[0];
            if (s[0] == 'n') {
                a[0] = a[4];
                a[4] = a[5];
                a[5] = a[1];
                a[1] = t;
            } else if (s[0] == 's') {
                a[0] = a[1];
                a[1] = a[5];
                a[5] = a[4];
                a[4] = t;
            } else if (s[0] == 'w') {
                a[0] = a[3];
                a[3] = a[5];
                a[5] = a[2];
                a[2] = t;
            } else if (s[0] == 'e') {
                a[0] = a[2];
                a[2] = a[5];
                a[5] = a[3];
                a[3] = t;
            }
        }
        printf("%d\n", a[0]);
    }
    return 0;
}
