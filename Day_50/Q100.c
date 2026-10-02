/*
Print all sub-strings of a string.
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[500];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    s[strcspn(s, "\r\n")] = '\0';

    int len = strlen(s);
    int first = 1;

    for (int i = 0; i < len; i++) {
        for (int j = i; j < len; j++) {
            if (!first) {
                printf(",");
            }
            first = 0;
            for (int k = i; k <= j; k++) {
                putchar(s[k]);
            }
        }
    }
    printf("\n");
    return 0;
}
