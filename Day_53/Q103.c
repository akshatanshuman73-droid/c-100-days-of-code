/*
Write a Program to take an array of integers as input, calculate the pivot index of this array. The pivot index is the index where the sum of all the numbers strictly to the left of the index is equal to the sum of all the numbers strictly to the index's right. If the index is on the left edge of the array, then the left sum is 0 because there are no elements to the left. This also applies to the right edge of the array. Print the leftmost pivot index. If no such index exists, print -1.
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
        printf("-1\n");
        return 0;
    }
    long long total = 0;
    for (int i = 0; i < count; i++) total += vals[i];
    
    long long left = 0;
    int pivot = -1;
    for (int i = 0; i < count; i++) {
        long long right = total - left - vals[i];
        if (left == right) {
            pivot = i;
            break;
        }
        left += vals[i];
    }
    printf("%d\n", pivot);
    return 0;
}