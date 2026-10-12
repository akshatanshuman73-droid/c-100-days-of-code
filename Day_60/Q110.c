/*
Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.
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
    if (count < 2) return 0;
    int k = vals[count - 1];
    int n = count - 1;
    for (int i = 0; i <= n - k; i++) {
        int mx = vals[i];
        for (int j = 1; j < k; j++) {
            if (vals[i + j] > mx) mx = vals[i + j];
        }
        if (i > 0) printf(" ");
        printf("%d", mx);
    }
    printf("\n");
    return 0;
}