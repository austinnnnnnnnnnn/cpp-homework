#include <stdio.h>

int main() {
    char s1[1005], s2[1005];
    while (fgets(s1, sizeof(s1), stdin) != NULL && fgets(s2, sizeof(s2), stdin) != NULL) {
        int a[26] = {0}, y[26] = {0};
        for (int x = 0; s1[x] != '\0'; x++) {
            if (s1[x] >= 'a' && s1[x] <= 'z') {
                a[s1[x] - 'a']++;
            }
        }
        for (int x = 0; s2[x] != '\0'; x++) {
            if (s2[x] >= 'a' && s2[x] <= 'z') {
                y[s2[x] - 'a']++;
            }
        }
        for (int x = 0; x < 26; x++) {
            int t = a[x] < y[x] ? a[x] : y[x];
            while (t--) {
                putchar('a' + x);
            }
        }
        putchar('\n');
    }
    return 0;
}
