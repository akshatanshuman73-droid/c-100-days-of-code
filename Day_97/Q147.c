/*
Store employee data in a binary file using fwrite() and read using fread().
*/

#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    double salary;
};

int main(void) {
    struct Employee e1 = {"Rajesh", 101, 55000.0};

    FILE *fp = fopen("employee.bin", "wb");
    if (!fp) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    fwrite(&e1, sizeof(struct Employee), 1, fp);
    fclose(fp);

    struct Employee e2;
    fp = fopen("employee.bin", "rb");
    if (!fp) {
        printf("Error opening file for reading!\n");
        return 1;
    }
    fread(&e2, sizeof(struct Employee), 1, fp);
    fclose(fp);

    printf("Employee read from file:\nName: %s | ID: %d | Salary: %.2f\n",
           e2.name, e2.id, e2.salary);
    return 0;
}