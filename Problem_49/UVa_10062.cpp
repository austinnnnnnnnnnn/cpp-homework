#include <stdio.h>

typedef struct {
    int ch;
    int count;
} list;

int main() {
    char s[1005];
    int first = 1;

    while (fgets(s, sizeof(s), stdin) != NULL) {
        if (!first) {
            printf("\n");
        }
        first = 0;

        list a[128];
        for (int x = 0; x < 128; x++) {
            a[x].ch = x;
            a[x].count = 0;
        }

        for (int x = 0; s[x] != '\0'; x++) {
            int t = (unsigned char)s[x];
            if (t != '\n' && t != '\r' && t >= 32 && t < 128) {
                a[t].count++;
            }
        }

        for (int x = 32; x < 127; x++) {
            for (int y = x + 1; y < 128; y++) {
                if (a[x].count > a[y].count || (a[x].count == a[y].count && a[x].ch < a[y].ch)) {
                    list t = a[x];
                    a[x] = a[y];
                    a[y] = t;
                }
            }
        }

        for (int x = 32; x < 128; x++) {
            if (a[x].count > 0) {
                printf("%d %d\n", a[x].ch, a[x].count);
            }
        }
    }

    return 0;
}
