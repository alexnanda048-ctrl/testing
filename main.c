#include <stdio.h>
#include "math_utils.h"

int main(void) {
    int sum = add(10, 5);
    int diff = subtract(10, 5);

    printf("Sum: %d\n", sum);
    printf("Difference: %d\n", diff);

    return 0;
}