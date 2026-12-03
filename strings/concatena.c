#include <string.h>

void concatena(char *a, int n1, char *b, int n2, char *s) {
    memcpy(s, a, n1);
    memcpy(s + n1, b, n2);
    s[n1 + n2] = '\0';
}