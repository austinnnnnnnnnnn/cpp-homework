#include <stdio.h>

int main() {
    char s[1005];
    while (scanf("%s", s) == 1) {
        if (s[0] == '0' && s[1] == '\0') {
            break;
        }
        int x = 0;
        for (int t = 0; s[t] != '\0'; t++) {
            x += s[t] - '0';
        }
        if (x % 9 != 0) {
            printf("%s is not a multiple of 9.\n", s);
        } else {
            int y = 1;
            while (x > 9) {
                int a = 0;
                while (x > 0) {
                    a += x % 10;
                    x /= 10;
                }
                x = a;
                y++;
            }
            printf("%s is a multiple of 9 and has 9-degree %d.\n", s, y);
        }
    }
    return 0;
}
