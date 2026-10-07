/*
Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.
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
    int cand = 0, count_votes = 0;
    for (int i = 0; i < count; i++) {
        if (count_votes == 0) {
            cand = vals[i];
            count_votes = 1;
        } else if (vals[i] == cand) {
            count_votes++;
        } else {
            count_votes--;
        }
    }
    int freq = 0;
    for (int i = 0; i < count; i++) {
        if (vals[i] == cand) freq++;
    }
    if (freq > count / 2) {
        printf("%d\n", cand);
    } else {
        printf("-1\n");
    }
    return 0;
}