/*
Reverse each word in a sentence without changing the word order.
*/

#include <stdio.h>
#include <string.h>

void reverse_word(char *str, int start, int end) {
    while (start < end) {
        char tmp = str[start];
        str[start] = str[end];
        str[end] = tmp;
        start++;
        end--;
    }
}

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    s[strcspn(s, "\r\n")] = '\0';

    int len = strlen(s);
    int word_start = 0;

    for (int i = 0; i <= len; i++) {
        if (s[i] == ' ' || s[i] == '\0') {
            reverse_word(s, word_start, i - 1);
            word_start = i + 1;
        }
    }

    printf("%s\n", s);
    return 0;
}
