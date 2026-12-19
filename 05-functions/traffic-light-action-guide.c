#include <stdio.h>

void redLight() {
    printf("STOP! Wait behind the line until the light turns green.\n");
}

void yellowLight() {
    printf("SLOW DOWN! Prepare to stop safely.\n");
}

void greenLight() {
    printf("GO! Proceed carefully and watch for pedestrians.\n");
}

int main() {
    char light;

    printf("Enter traffic light color (R = Red, Y = Yellow, G = Green): ");
    scanf(" %c", &light);

    switch (light) {
        case 'R':
        case 'r':
            redLight();
            break;
        case 'Y':
        case 'y':
            yellowLight();
            break;
        case 'G':
        case 'g':
            greenLight();
            break;
        default:
            printf("Unknown signal! Proceed with extreme caution.\n");
    }

    return 0;
}