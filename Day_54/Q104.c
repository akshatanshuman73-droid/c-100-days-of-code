/*
Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    char buf[256];
    if (!fgets(buf, sizeof(buf), stdin)) return 0;
    
    char *p = buf;
    while (*p && !(*p >= '0' && *p <= '9')) p++;
    if (!*p) return 0;
    
    int n = atoi(p);
    long long total = (long long)n * (n + 1) / 2;
    long long s = (long long)sqrt(total);
    if (s * s == total) {
        printf("%lld\n", s);
    } else {
        printf("-1\n");
    }
    return 0;
}