/*
Print the initials of a name.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    s[strcspn(s, "\r\n")] = '\0';

    int len = strlen(s);
    int new_word = 1;

    for (int i = 0; i < len; i++) {
        if (isspace((unsigned char)s[i])) {
            new_word = 1;
        } else if (new_word) {
            printf("%c.", toupper((unsigned char)s[i]));
            new_word = 0;
        }
    }
    printf("\n");
    return 0;
}
