#include <stdio.h>

int main() {
    int x, t;
    int y = 1;

    while (scanf("%d %d", &x, &t) == 2 && (x != 0 || t != 0)) {
        char a[105][105];
        for (int i = 0; i < x; i++) {
            scanf("%s", a[i]);
        }

        if (y > 1) {
            printf("\n");
        }
        printf("Field #%d:\n", y++);

        for (int i = 0; i < x; i++) {
            for (int j = 0; j < t; j++) {
                if (a[i][j] == '*') {
                    printf("*");
                } else {
                    int c = 0;
                    for (int dx = -1; dx <= 1; dx++) {
                        for (int dy = -1; dy <= 1; dy++) {
                            int nx = i + dx;
                            int ny = j + dy;
                            if (nx >= 0 && nx < x && ny >= 0 && ny < t && a[nx][ny] == '*') {
                                c++;
                            }
                        }
                    }
                    printf("%d", c);
                }
            }
            printf("\n");
        }
    }
