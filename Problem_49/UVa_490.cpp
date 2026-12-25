#include <stdio.h>

int main() {
    char a[105][105];
    int x = 0;
    int t = 0;
    while (fgets(a[x], sizeof(a[x]), stdin) != NULL) {
        int y = 0;
        while (a[x][y] != '\0' && a[x][y] != '\n' && a[x][y] != '\r') {
            y++;
        }
        a[x][y] = '\0';
        if (y > t) {
            t = y;
        }
        x++;
    }
    for (int j = 0; j < t; j++) {
        for (int i = x - 1; i >= 0; i--) {
            int y = 0;
            while (a[i][y] != '\0') {
                y++;
            }
            if (j < y) {
                putchar(a[i][j]);
            } else {
                putchar(' ');
            }
        }
        putchar('\n');
    }
    return 0;
}
