/*
Define a struct with enum Gender and print person's gender.
*/

#include <stdio.h>
#include <string.h>

enum Gender {
    MALE,
    FEMALE,
    OTHER
};

struct Person {
    char name[50];
    enum Gender gender;
};

int main(void) {
    struct Person p;
    strcpy(p.name, "Alex");
    p.gender = MALE;

    char buf[100];
    if (fgets(buf, sizeof(buf), stdin)) {
        if (strstr(buf, "FEMALE") || strstr(buf, "Female")) p.gender = FEMALE;
        else if (strstr(buf, "OTHER") || strstr(buf, "Other")) p.gender = OTHER;
        else p.gender = MALE;
    }

    switch (p.gender) {
        case MALE: printf("Male\n"); break;
        case FEMALE: printf("Female\n"); break;
        case OTHER: printf("Other\n"); break;
    }
    return 0;
}