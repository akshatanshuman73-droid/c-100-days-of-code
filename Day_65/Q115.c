/*
Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[1000], s2[1000];
    if (scanf("%s %s", s1, s2) < 2) {
        return 0;
    }
    char c1[1000], c2[1000];
    int p1 = 0, p2 = 0;
    for (int i = 0; s1[i]; i++) if (s1[i] >= 'a' && s1[i] <= 'z') c1[p1++] = s1[i];
    for (int i = 0; s2[i]; i++) if (s2[i] >= 'a' && s2[i] <= 'z') c2[p2++] = s2[i];
    c1[p1] = '\0'; c2[p2] = '\0';

    if (p1 != p2) {
        printf("Not Anagram\n");
        return 0;
    }
    int f1[26] = {0}, f2[26] = {0};
    for (int i = 0; i < p1; i++) {
        f1[c1[i] - 'a']++;
        f2[c2[i] - 'a']++;
    }
    for (int i = 0; i < 26; i++) {
        if (f1[i] != f2[i]) {
            printf("Not Anagram\n");
            return 0;
        }
    }
    printf("Anagram\n");
    return 0;
}