#include <stdio.h>

void swap_double(double *a, double *b) {
    // Сохрани *a в temp, запиши *b в *a, а temp в *b
}

int main() {
    double x = 3.5, y = 7.2;
    swap_double(&x, &y);
    printf("x = %.2f, y = %.2f\n", x, y);
    return 0;
}