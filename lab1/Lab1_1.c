#include <stdio.h>
int main() {
    double x, y;
    printf("input x: ");
    if (scanf("%lf", &x) == 1) {
        if (x < -49) {
            printf("no value\n");
        }
        else if (x < -10) {
            y = 10.0 * x * x * x + 7.0 * x / 5.0 + 2.0;
            printf("y = %lf\n", y);
        }
        else if (x <= 0) {
            printf("no value\n");
        }
        else if (x <= 10) {
            y = 10.0 * x * x * x + 7.0 * x / 5.0 + 2.0;
            printf("y = %lf\n", y);
        }
        else if (x <= 20) {
            printf("no value\n");
        }
        else {
            y = -x + 9.0;
            printf("y = %lf\n", y);
        }
    }
    else {
        printf("no value\n");
    }
    return 0;
}