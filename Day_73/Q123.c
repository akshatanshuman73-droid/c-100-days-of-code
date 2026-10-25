/*
Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.
*/

#include <stdio.h>
#include <ctype.h>

int main(void) {
    FILE *fp = fopen("sample.txt", "r");
    if (!fp) {
        fp = fopen("sample.txt", "w");
        if (fp) {
            fprintf(fp, "Hello world\nThis is C programming\n");
            fclose(fp);
        }
        fp = fopen("sample.txt", "r");
    }
    if (!fp) {
        printf("Error opening file!\n");
        return 1;
    }

    int chars = 0, words = 0, lines = 0;
    int in_word = 0;
    int ch;

    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') lines++;
        if (isspace(ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }
    fclose(fp);

    // If characters exist and last char was not newline, count as line
    if (chars > 0 && lines == 0) lines = 1;

    printf("Characters: %d\nWords: %d\nLines: %d\n", chars, words, lines);
    return 0;
}