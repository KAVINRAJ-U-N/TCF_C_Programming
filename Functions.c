#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int main() {
    int a = 5, b = 10;
    int result = add(a, b);
    printf("Sum: %d\n", result);
    return 0;
}
//Create a function to add two numbers