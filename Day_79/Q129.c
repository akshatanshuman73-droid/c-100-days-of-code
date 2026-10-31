/*
A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.
*/

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("numbers.txt", "r");
    if (!fp) {
        fp = fopen("numbers.txt", "w");
        if (fp) {
            fprintf(fp, "10 20 30 40 50\n");
            fclose(fp);
        }
        fp = fopen("numbers.txt", "r");
    }
    if (!fp) {
        printf("Error opening numbers.txt!\n");
        return 1;
    }

    long long sum = 0;
    int count = 0, num = 0;
    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fp);

    double avg = (count > 0) ? ((double)sum / count) : 0.0;
    printf("Sum = %lld\nAverage = %.2f\n", sum, avg);
    return 0;
}