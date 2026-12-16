#include <stdio.h>
#include "operations.h"

int main() {
    int a = 20, b = 5;

    printf("Addition: %d\n", addition(a, b));
    printf("Soustraction: %d\n", soustraction(a, b));
    printf("Multiplication: %d\n", multiplication(a, b));
    printf("Division: %.2f\n", division(a, b));
    printf("Puissance: %d\n", puissance(2, 3));
    return 0;
}