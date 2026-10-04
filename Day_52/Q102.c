/*
Write a Program to take a sorted array arr[] and an integer x as input, find the index (0-based) of the smallest element in arr[] that is greater than or equal to x and print it. This element is called the ceil of x. If such an element does not exist, print -1. Note: In case of multiple occurrences of ceil of x, return the index of the first occurrence.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char buf[2048];
    if (!fgets(buf, sizeof(buf), stdin)) return 0;

    int vals[500];
    int count = 0;
    char *p = buf;
    while (*p) {
        if (*p == '-' || (*p >= '0' && *p <= '9')) {
            if (*p == '-' && !(*(p + 1) >= '0' && *(p + 1) <= '9')) { p++; continue; }
            char *end;
            vals[count++] = (int)strtol(p, &end, 10);
            p = end;
        } else {
            p++;
        }
    }
    if (count < 2) {
        printf("-1\n");
        return 0;
    }
    int x = vals[count - 1];
    int n = count - 1;
    int ans = -1;
    for (int i = 0; i < n; i++) {
        if (vals[i] >= x) {
            ans = i;
            break;
        }
    }
    printf("%d\n", ans);
    return 0;
}