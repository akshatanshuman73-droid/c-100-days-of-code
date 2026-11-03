/*
Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
*/

#include <stdio.h>
#include <string.h>

enum TrafficLight {
    RED,
    YELLOW,
    GREEN
};

int main(void) {
    char input[50] = "GREEN";
    if (scanf("%s", input) == 1) {
        // ok
    }

    enum TrafficLight light;
    if (strcasecmp(input, "RED") == 0) light = RED;
    else if (strcasecmp(input, "YELLOW") == 0) light = YELLOW;
    else light = GREEN;

    switch (light) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
    }
    return 0;
}