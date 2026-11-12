/*
Define a structure Student with name, roll_no, and marks, then read and print one student's data.
*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main(void) {
    struct Student s = {"Asha", 101, 90};

    char buf[256];
    while (fgets(buf, sizeof(buf), stdin)) {
        char *p;
        if ((p = strstr(buf, "Name:"))) sscanf(p, "Name: %s", s.name);
        if ((p = strstr(buf, "Roll:"))) sscanf(p, "Roll: %d", &s.roll_no);
        if ((p = strstr(buf, "Marks:"))) sscanf(p, "Marks: %d", &s.marks);
    }

    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll_no, s.marks);
    return 0;
}