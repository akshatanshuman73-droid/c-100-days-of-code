/*
Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.
*/

#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main(void) {
    char buf[2048];
    int vals[1000];
    int count = 0;
    while (fgets(buf, sizeof(buf), stdin)) {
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
    }
    qsort(vals, count, sizeof(int), cmp);
    for (int i = 0; i < count; i++) {
        if (i > 0) printf(" ");
        printf("%d", vals[i]);
    }
    printf("\n");
    return 0;
}