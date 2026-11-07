/*
Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
*/

#include <stdio.h>
#include <string.h>

enum MenuChoice {
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main(void) {
    char choice_str[50] = "ADD";
    int a = 10, b = 20;

    char buf[256];
    if (fgets(buf, sizeof(buf), stdin)) {
        sscanf(buf, "%s %d %d", choice_str, &a, &b);
    }

    enum MenuChoice choice;
    if (strcasecmp(choice_str, "ADD") == 0) choice = ADD;
    else if (strcasecmp(choice_str, "SUBTRACT") == 0) choice = SUBTRACT;
    else choice = MULTIPLY;

    switch (choice) {
        case ADD:
            printf("%d\n", a + b);
            break;
        case SUBTRACT:
            printf("%d\n", a - b);
            break;
        case MULTIPLY:
            printf("%d\n", a * b);
            break;
    }
    return 0;
}