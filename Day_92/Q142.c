/*
Store details of 5 students in an array of structures and print all.
*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main(void) {
    struct Student s[5] = {
        {"Asha", 101, 90},
        {"Ravi", 102, 85},
        {"Sita", 103, 92},
        {"Aman", 104, 78},
        {"Neha", 105, 88}
    };

    printf("------------------------------------\n");
    printf("| %-10s | %-8s | %-6s |\n", "Name", "Roll No", "Marks");
    printf("------------------------------------\n");
    for (int i = 0; i < 5; i++) {
        printf("| %-10s | %-8d | %-6d |\n", s[i].name, s[i].roll_no, s[i].marks);
    }
    printf("------------------------------------\n");
    return 0;
}