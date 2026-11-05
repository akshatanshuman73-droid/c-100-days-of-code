/*
Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
*/

#include <stdio.h>
#include <string.h>

enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main(void) {
    char input[50] = "FAILURE";
    if (scanf("%s", input) == 1) {
        // ok
    }

    enum Status st;
    if (strcasecmp(input, "SUCCESS") == 0) st = SUCCESS;
    else if (strcasecmp(input, "TIMEOUT") == 0) st = TIMEOUT;
    else st = FAILURE;

    switch (st) {
        case SUCCESS:
            printf("Operation successful\n");
            break;
        case FAILURE:
            printf("Operation failed\n");
            break;
        case TIMEOUT:
            printf("Operation timed out\n");
            break;
    }
    return 0;
}