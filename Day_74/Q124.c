/*
Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char src[100] = "source.txt";
    char dest[100] = "destination.txt";

    char buf[256];
    if (fgets(buf, sizeof(buf), stdin)) {
        sscanf(buf, "%s %s", src, dest);
    }

    FILE *f_src = fopen(src, "r");
    if (!f_src) {
        f_src = fopen(src, "w");
        if (f_src) {
            fprintf(f_src, "Learning C File Handling\n");
            fclose(f_src);
        }
        f_src = fopen(src, "r");
    }
    if (!f_src) {
        printf("Error: Cannot open source file!\n");
        return 1;
    }

    FILE *f_dest = fopen(dest, "w");
    if (!f_dest) {
        fclose(f_src);
        printf("Error: Cannot open destination file!\n");
        return 1;
    }

    int ch;
    while ((ch = fgetc(f_src)) != EOF) {
        fputc(ch, f_dest);
    }

    fclose(f_src);
    fclose(f_dest);

    printf("File copied successfully to %s\n", dest);
    return 0;
}