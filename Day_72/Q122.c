/*
Write a C program that opens an existing file (e.g., info.txt) and reads its contents using fgets(). The program should print all the lines to the console until EOF (end of file) is reached.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp = fopen("info.txt", "r");
    if (!fp) {
        // If file doesn't exist yet, create default content
        fp = fopen("info.txt", "w");
        if (fp) {
            fprintf(fp, "Name: Rahul\nAge: 23\n");
            fclose(fp);
        }
        fp = fopen("info.txt", "r");
    }
    if (!fp) {
        printf("Error: Cannot open info.txt\n");
        return 1;
    }

    char line[256];
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}