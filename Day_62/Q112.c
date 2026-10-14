/*
Write a program to take an integer array arr as input. The task is to find the maximum sum of any contiguous subarray using Kadane's algorithm. Print the maximum sum as output. If all elements are negative, print the largest (least negative) element.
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
    if (count == 0) return 0;
    long long max_so_far = vals[0];
    long long curr_max = vals[0];
    for (int i = 1; i < count; i++) {
        curr_max = (vals[i] > curr_max + vals[i]) ? vals[i] : curr_max + vals[i];
        if (curr_max > max_so_far) max_so_far = curr_max;
    }
    printf("%lld\n", max_so_far);
    return 0;
}