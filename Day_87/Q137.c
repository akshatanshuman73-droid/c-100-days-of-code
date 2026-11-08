/*
Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
*/

#include <stdio.h>
#include <string.h>

enum Role {
    ADMIN,
    USER,
    GUEST
};

int main(void) {
    char input[50] = "GUEST";
    if (scanf("%s", input) == 1) {
        // ok
    }

    enum Role r;
    if (strcasecmp(input, "ADMIN") == 0) r = ADMIN;
    else if (strcasecmp(input, "USER") == 0) r = USER;
    else r = GUEST;

    switch (r) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
    }
    return 0;
}