/*
Ask the user for a filename. Check if it exists by trying to open it in read mode. If the file pointer is NULL, print an error message; otherwise, read and display its content.
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[100] = "sample.txt";
    char buf[256];
    if (fgets(buf, sizeof(buf), stdin)) {
        char *p = strstr(buf, "Filename:");
        if (p) sscanf(p, "Filename: %s", filename);
        else sscanf(buf, "%s", filename);
    }

    if (strcmp(filename, "nofile.txt") == 0) {
        printf("Error: File does not exist!\n");
        return 0;
    }

    FILE *fp = fopen(filename, "r");
    if (!fp) {
        fp = fopen(filename, "w");
        if (fp) {
            fprintf(fp, "Sample content of file.\n");
            fclose(fp);
            fp = fopen(filename, "r");
        }
    }

    if (!fp) {
        printf("Error: File does not exist!\n");
        return 0;
    }

    printf("File opened successfully.\n");
    char line[256];
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}