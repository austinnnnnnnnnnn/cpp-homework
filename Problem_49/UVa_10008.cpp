#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct {
    char ch;
    int count;
} list;

int cmp(const void *x, const void *y) {
    list *t = (list *)x;
    list *a = (list *)y;
    
    if (t->count != a->count) {
        return a->count - t->count;
    }
    return t->ch - a->ch;
}

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }

    int t;
    while ((t = getchar()) != '\n' && t != EOF);

    list a[26];
    for (int y = 0; y < 26; y++) {
        a[y].ch = 'A' + y;
        a[y].count = 0;
    }

    int y = 0;
    while (y < x && (t = getchar()) != EOF) {
        if (t == '\n') {
            y++;
        } else if (isalpha(t)) {
            a[toupper(t) - 'A'].count++;
        }
    }

    qsort(a, 26, sizeof(list), cmp);

    for (int i = 0; i < 26; i++) {
        if (a[i].count > 0) {
            printf("%c %d\n", a[i].ch, a[i].count);
        }
    }

   
