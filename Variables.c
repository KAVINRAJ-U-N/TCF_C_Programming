#include <stdio.h>

int main() {
    int x = 5, y = 10, temp;

    printf("Before Swap: x = %d, y = %d\n", x, y);
    temp = x;
    x = y;
    y = temp;
    printf("After Swap: x = %d, y = %d\n", x, y);

    return 0;
}
// Swapping two numbers using a third variable