/*
Write a program to take a string input. Change it to sentence case.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char buf[1000];
    if (!fgets(buf, sizeof(buf), stdin)) return 0;
    buf[strcspn(buf, "\r\n")] = '\0';

    char *s = buf;
    if (strncmp(s, "str = ", 6) == 0) s += 6;
    else if (strncmp(s, "str=", 4) == 0) s += 4;

    int new_word = 1;
    for (int i = 0; s[i] != '\0'; i++) {
        if (isspace((unsigned char)s[i])) {
            new_word = 1;
        } else if (new_word && isalpha((unsigned char)s[i])) {
            s[i] = toupper((unsigned char)s[i]);
            new_word = 0;
        } else {
            new_word = 0;
        }
    }
    printf("%s\n", s);
    return 0;
}