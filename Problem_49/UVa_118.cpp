#include <stdio.h>

int main() {
    int x, t;
    if (scanf("%d %d", &x, &t) != 2) {
        return 0;
    }
    int a[55][55] = {0};
    int dx[] = {0, 1, 0, -1};
    int dy[] = {1, 0, -1, 0};
    char dir[] = "NESW";

    int cx, cy;
    char c;
    char s[105];
    while (scanf("%d %d %c %s", &cx, &cy, &c, s) == 4) {
        int y = 0;
        for (int i = 0; i < 4; i++) {
            if (dir[i] == c) {
                y = i;
                break;
            }
        }
        int f = 0;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] == 'L') {
                y = (y + 3) % 4;
            } else if (s[i] == 'R') {
                y = (y + 1) % 4;
            } else if (s[i] == 'F') {
                int nx = cx + dx[y];
                int ny = cy + dy[y];
                if (nx < 0 || nx > x || ny < 0 || ny > t) {
                    if (a[cx][cy] == 0) {
                        a[cx][cy] = 1;
                        f = 1;
                        break;
                    }
                } else {
                    cx = nx;
                    cy = ny;
                }
            }
        }
        if (f) {
            printf("%d %d %c LOST\n", cx, cy, dir[y]);
        } else {
            printf("%d %d %c\n", cx, cy, dir[y]);
        }
    }
    return 0;
}
