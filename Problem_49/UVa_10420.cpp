#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char s[80];
} list;

int cmp(const void *x, const void *y) {
    return strcmp(((list *)x)->s, ((list *)y)->s);
}

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    list a[2005];
    char b[100];
    for (int t = 0; t < x; t++) {
        scanf("%s", a[t].s);
        fgets(b, sizeof(b), stdin);
    }
    qsort(a, x, sizeof(list), cmp);
    int y = 0;
    while (y < x) {
        int t = y;
        while (t < x && strcmp(a[y].s, a[t].s) == 0) {
            t++;
        }
        printf("%s %d\n", a[y].s, t - y);
        y = t;
    }
    return 0;
}
