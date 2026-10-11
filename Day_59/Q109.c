/*
Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.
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
    if (k <= 0 || k > n) {
        printf("0\n");
        return 0;
    }
    long long curr = 0;
    for (int i = 0; i < k; i++) curr += vals[i];
    long long max_sum = curr;
    for (int i = k; i < n; i++) {
        curr += vals[i] - vals[i - k];
        if (curr > max_sum) max_sum = curr;
    }
    printf("%lld\n", max_sum);
    return 0;
}