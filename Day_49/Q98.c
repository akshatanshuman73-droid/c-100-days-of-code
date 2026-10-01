/*
Print initials of a name with the surname displayed in full.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    s[strcspn(s, "\r\n")] = '\0';

    char words[20][100];
    int count = 0;
    char *token = strtok(s, " \t");
    while (token != NULL && count < 20) {
        strcpy(words[count++], token);
        token = strtok(NULL, " \t");
    }

    if (count == 0) return 0;

    for (int i = 0; i < count - 1; i++) {
        printf("%c.", toupper((unsigned char)words[i][0]));
    }
    if (count > 1) {
        printf(" %s\n", words[count - 1]);
    } else {
        printf("%s\n", words[0]);
    }
    return 0;
}
