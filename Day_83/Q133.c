/*
Create an enum for months and print how many days each month has.
*/

#include <stdio.h>
#include <string.h>

enum Month {
    JAN = 1, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC
};

int main(void) {
    char input[50] = "FEB";
    if (scanf("%s", input) == 1) {
        // ok
    }

    if (strcasecmp(input, "FEB") == 0) {
        printf("28 or 29 days\n");
    } else if (strcasecmp(input, "APR") == 0 || strcasecmp(input, "JUN") == 0 ||
               strcasecmp(input, "SEP") == 0 || strcasecmp(input, "NOV") == 0) {
        printf("30 days\n");
    } else {
        printf("31 days\n");
    }
    return 0;
}