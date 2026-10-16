/*
Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char buf[1000];
    if (!fgets(buf, sizeof(buf), stdin)) return 0;
    buf[strcspn(buf, "\r\n")] = '\0';

    char *s = buf;
    char *quote = strchr(buf, '"');
    if (quote) {
        s = quote + 1;
        char *end_q = strchr(s, '"');
        if (end_q) *end_q = '\0';
    }

    int n = strlen(s);
    int last_idx[256];
    for (int i = 0; i < 256; i++) last_idx[i] = -1;

    int max_len = 0, start = 0;
    for (int i = 0; i < n; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (last_idx[ch] >= start) {
            start = last_idx[ch] + 1;
        }
        last_idx[ch] = i;
        int len = i - start + 1;
        if (len > max_len) max_len = len;
    }
    printf("%d\n", max_len);
    return 0;
}