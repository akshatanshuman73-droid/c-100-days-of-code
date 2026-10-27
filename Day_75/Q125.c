/*
Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *fp = fopen("data.txt", "r");
    if (!fp) {
        fp = fopen("data.txt", "w");
        if (fp) {
            fprintf(fp, "Hello world\n");
            fclose(fp);
        }
    } else {
        fclose(fp);
    }

    char text[500] = "This is appended text.";
    char buf[500];
    if (fgets(buf, sizeof(buf), stdin)) {
        buf[strcspn(buf, "\r\n")] = '\0';
        if (strlen(buf) > 0) {
            strcpy(text, buf);
        }
    }

    fp = fopen("data.txt", "a");
    if (!fp) {
        printf("Error opening file in append mode!\n");
        return 1;
    }
    fprintf(fp, "%s\n", text);
    fclose(fp);

    printf("File updated successfully with appended text.\n");
    return 0;
}