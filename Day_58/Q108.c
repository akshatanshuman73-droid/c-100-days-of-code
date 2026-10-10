/*
Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.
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
    if (count == 0) {
        printf("[]\n");
        return 0;
    }
    int ans[500];
    for (int i = 0; i < count; i++) {
        long long prod = 1;
        for (int j = 0; j < count; j++) {
            if (i != j) prod *= vals[j];
        }
        ans[i] = (int)prod;
    }
    printf("[");
    for (int i = 0; i < count; i++) {
        if (i > 0) printf(",");
        printf("%d", ans[i]);
    }
    printf("]\n");
    return 0;
}