#include <stdio.h>

int main() {
    int f[128][11] = {0};
    int c1[] = {2, 3, 4, 7, 8, 9, 10};
    int c2[] = {2, 3, 4, 7, 8, 9};
    int c3[] = {2, 3, 4, 7, 8};
    int c4[] = {2, 3, 4, 7};
    int c5[] = {2, 3, 4};
    int c6[] = {2, 3};
    int c7[] = {2};
    int c8[] = {3};
    int c9[] = {1, 2, 3, 4, 7, 8, 9};
    int c10[] = {1, 2, 3, 4, 7, 8};
    int c11[] = {1, 2, 3, 4, 7};
    int c12[] = {1, 2, 3, 4};
    int c13[] = {1, 2, 3};
    int c14[] = {1, 2};

    for (int i = 0; i < 7; i++) f['c'][c1[i]] = 1;
    for (int i = 0; i < 6; i++) f['d'][c2[i]] = 1;
    for (int i = 0; i < 5; i++) f['e'][c3[i]] = 1;
    for (int i = 0; i < 4; i++) f['f'][c4[i]] = 1;
    for (int i = 0; i < 3; i++) f['g'][c5[i]] = 1;
    for (int i = 0; i < 2; i++) f['a'][c6[i]] = 1;
    for (int i = 0; i < 1; i++) f['b'][c7[i]] = 1;
    for (int i = 0; i < 1; i++) f['C'][c8[i]] = 1;
    for (int i = 0; i < 7; i++) f['D'][c9[i]] = 1;
    for (int i = 0; i < 6; i++) f['E'][c10[i]] = 1;
    for (int i = 0; i < 5; i++) f['F'][c11[i]] = 1;
    for (int i = 0; i < 4; i++) f['G'][c12[i]] = 1;
    for (int i = 0; i < 3; i++) f['A'][c13[i]] = 1;
    for (int i = 0; i < 2; i++) f['B'][c14[i]] = 1;

    int x;
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    char s[205];
    fgets(s, sizeof(s), stdin);

    while (x--) {
        fgets(s, sizeof(s), stdin);
        int a[11] = {0};
        int y[11] = {0};
        for (int t = 0; s[t] != '\0' && s[t] != '\n' && s[t] != '\r'; t++) {
            int k = (unsigned char)s[t];
            for (int i = 1; i <= 10; i++) {
                if (f[k][i] == 1 && y[i] == 0) {
                    a[i]++;
                }
                y[i] = f[k][i];
            }
        }
        for (int i = 1; i <= 10; i++) {
            if (i > 1) printf(" ");
            printf("%d", a[i]);
        }
        printf("\n");
    }
    return 0;
}
