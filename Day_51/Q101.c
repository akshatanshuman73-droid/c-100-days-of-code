/*
Write a Program to take a sorted array(say nums[]) and an integer (say target) as inputs. The elements in the sorted array might be repeated. You need to print the first and last occurrence of the target and print the index of first and last occurrence. Print -1, -1 if the target is not present.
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
        printf("-1,-1\n");
        return 0;
    }
    int target = vals[count - 1];
    int n = count - 1;
    int first = -1, last = -1;
    for (int i = 0; i < n; i++) {
        if (vals[i] == target) {
            if (first == -1) first = i;
            last = i;
        }
    }
    if (first == -1) {
        printf("-1,-1\n");
    } else {
        printf("%d,%d\n", first, last);
    }
    return 0;
}