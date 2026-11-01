/*
Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.
*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main(void) {
    struct Student s[2] = {
        {"Asha", 101, 85},
        {"Ravi", 102, 92}
    };

    FILE *fp = fopen("students.txt", "w");
    if (!fp) {
        printf("Error creating file!\n");
        return 1;
    }
    for (int i = 0; i < 2; i++) {
        fprintf(fp, "%s %d %d\n", s[i].name, s[i].roll, s[i].marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (!fp) {
        printf("Error reading file!\n");
        return 1;
    }
    struct Student read_s;
    while (fscanf(fp, "%s %d %d", read_s.name, &read_s.roll, &read_s.marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %d\n", read_s.name, read_s.roll, read_s.marks);
    }
    fclose(fp);
    return 0;
}