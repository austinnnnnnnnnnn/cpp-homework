#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char s[35];
} list;

list a[1000005];

int cmp(const void *x, const void *y) {
    return strcmp(((list *)x)->s, ((list *)y)->s);
}

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    char b[35];
    fgets(b, sizeof(b), stdin);
    fgets(b, sizeof(b), stdin);

    while (x--) {
        int t = 0;
        while (fgets(b, sizeof(b), stdin) != NULL) {
            int l = strlen(b);
            while (l > 0 && (b[l - 1] == '\n' || b[l - 1] == '\r')) {
                b[--l] = '\0';
            }
            if (l == 0) {
                break;
            }
            strcpy(a[t++].s, b);
        }
        qsort(a, t, sizeof(list), cmp);
        int y = 0;
        while (y < t) {
            int c = y;
            while (c < t && strcmp(a[y].s, a[c].s) == 0) {
                c++;
            }
            printf("%s %.4lf\n", a[y].s, (double)(c - y) * 100.0 / t);
            y = c;
        }
        if (x > 0) {
            printf("\n");
        }
    }
    return 0;
}
