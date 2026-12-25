#include <stdio.h>

int main() {
    char s[10000];
    while (scanf("%s", s) == 1) {
        int x = 0;
        int y = 0;

        for (int t = 0; s[t] != '\0'; t++) {
            int a = -1;
            if (s[t] >= '0' && s[t] <= '9') {
                a = s[t] - '0';
            } else if (s[t] >= 'A' && s[t] <= 'Z') {
                a = s[t] - 'A' + 10;
            } else if (s[t] >= 'a' && s[t] <= 'z') {
                a = s[t] - 'a' + 36;
            }

            if (a != -1) {
                x += a;
                if (a > y) {
                    y = a;
                }
            }
        }

        if (y < 1) {
            y = 1;
        }

        int f = 0;
        for (int t = y; t < 62; t++) {
            if (x % t == 0) {
                printf("%d\n", t + 1);
                f = 1;
                break;
            }
        }

        if (!f) {
            printf("such number is impossible!\n");
        }
    }

    return 0;
}
