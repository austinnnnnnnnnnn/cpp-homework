#include <stdio.h>
#include <stdlib.h>

int m;

typedef struct {
    int x;
    int t;
} list;

int cmp(const void *p, const void *q) {
    list *a = (list *)p;
    list *b = (list *)q;
    if (a->t != b->t) {
        return a->t - b->t;
    }
    int y1 = a->x % 2 != 0;
    int y2 = b->x % 2 != 0;
    if (y1 != y2) {
        return y2 - y1;
    }
    if (y1 && y2) {
        if (b->x > a->x) return 1;
        if (b->x < a->x) return -1;
        return 0;
    }
    if (a->x > b->x) return 1;
    if (a->x < b->x) return -1;
    return 0;
}

list a[10005];

int main() {
    int x;
    while (scanf("%d %d", &x, &m) == 2) {
        printf("%d %d\n", x, m);
        if (x == 0 && m == 0) {
            break;
        }
        for (int y = 0; y < x; y++) {
            scanf("%d", &a[y].x);
            a[y].t = a[y].x % m;
        }
        qsort(a, x, sizeof(list), cmp);
        for (int y = 0; y < x; y++) {
            printf("%d\n", a[y].x);
        }
    }
    return 0;
}
