#include <stdio.h>

int main() {
    int choice, n;

    printf("Enter a number N: ");
    scanf("%d", &n);

    printf("Choose an option:\n");
    printf("1. Print Even numbers\n");
    printf("2. Print Odd numbers\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    printf("Result:\n");
    for (int i = 1; i <= n; i++) {
        if (choice == 1 && i % 2 == 0) {
            printf("%d ", i);
        } else if (choice == 2 && i % 2 != 0) {
            printf("%d ", i);
        }
    }

    if (choice != 1 && choice != 2) {
        printf("Invalid choice!\n");
    }

    return 0;
}
// To print odd and even numbers based on user choice