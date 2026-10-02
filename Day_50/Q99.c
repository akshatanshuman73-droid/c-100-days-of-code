/*
Change the date format from dd/04/yyyy to dd-Apr-yyyy.
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
    char s[100];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    s[strcspn(s, "\r\n")] = '\0';

    int d = 0, m = 0, y = 0;
    if (sscanf(s, "%d/%d/%d", &d, &m, &y) == 3) {
        const char *months[] = {
            "", "Jan", "Feb", "Mar", "Apr", "May", "Jun",
            "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
        };
        const char *m_name = (m >= 1 && m <= 12) ? months[m] : "Unknown";
        printf("%02d-%s-%04d\n", d, m_name, y);
    } else {
        printf("%s\n", s);
    }
    return 0;
}
