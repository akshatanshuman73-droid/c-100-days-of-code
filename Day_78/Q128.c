/*
Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.
*/

#include <stdio.h>
#include <ctype.h>

int is_vowel(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main(void) {
    FILE *fp = fopen("text.txt", "r");
    if (!fp) {
        fp = fopen("text.txt", "w");
        if (fp) {
            fprintf(fp, "Welcome to C language\n");
            fclose(fp);
        }
        fp = fopen("text.txt", "r");
    }
    if (!fp) {
        printf("Error opening file!\n");
        return 1;
    }

    int vowels = 0, consonants = 0;
    int ch;
    while ((ch = fgetc(fp)) != EOF) {
        if (isalpha(ch)) {
            if (is_vowel(ch)) vowels++;
            else consonants++;
        }
    }
    fclose(fp);

    printf("Vowels: %d\nConsonants: %d\n", vowels, consonants);
    return 0;
}