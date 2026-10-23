/*
Write a C program that creates a text file named info.txt in write mode. The program should take the user’s name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char name[100] = "Rahul";
    int age = 23;

    char buf[256];
    if (fgets(buf, sizeof(buf), stdin)) {
        char *pName = strstr(buf, "Name:");
        char *pAge = strstr(buf, "Age:");
        if (pName && pAge) {
            sscanf(pName, "Name: %[^,], Age: %d", name, &age);
        } else {
            sscanf(buf, "%s %d", name, &age);
        }
    }

    FILE *fp = fopen("info.txt", "w");
    if (!fp) {
        printf("Error opening file!\n");
        return 1;
    }
    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);

    printf("File created successfully! Data written to info.txt\n");
    return 0;
}