#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    double x, y, z1, z2;
    char buffer[100];
    int valid_input;

    valid_input = 0;
    while (!valid_input) {
        printf("Enter X in rads: ");

        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            printf("Input reading error\n");
            return 1;
        }

        if (sscanf(buffer, "%lf", &x) == 1) {
            valid_input = 1;
        } else {
            printf("Input is unreliable, please repeat: \n");
        }
    }

    valid_input = 0;
    while (!valid_input) {
        printf("Enter Y in rads: ");

        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            printf("Input reading error\n");
            return 1;
        }

        if (sscanf(buffer, "%lf", &y) == 1) {
            valid_input = 1;
        } else {
            printf("Input is unreliable, please repeat: \n");
        }
    }

    z1 = pow(cos(x), 4) + pow(sin(y), 4) + 0.25 * pow(sin(2 * x), 2) - 1;

    z2 = sin(x + y) * sin(x - y);

    printf("\nResults:\n");
    printf("x = %.6f\n", x);
    printf("y = %.6f\n", y);
    printf("z1 = %.6f\n", z1);
    printf("z2 = %.6f\n", z2);

    return 0;
}