#include <stdio.h>

int main() {
    int table[2][10];
    int n1, n2;

    printf("Enter first number: ");
    scanf("%d", &n1);

    printf("Enter second number: ");
    scanf("%d", &n2);

    // store table of first number
    for (int i = 0; i < 10; i++) {
        table[0][i] = n1 * (i + 1);
    }

    // store table of second number
    for (int i = 0; i < 10; i++) {
        table[1][i] = n2 * (i + 1);
    }

    // print tables
    printf("\nTable of %d:\n", n1);
    for (int i = 0; i < 10; i++) {
        printf("%d ", table[0][i]);
    }

    printf("\n\nTable of %d:\n", n2);
    for (int i = 0; i < 10; i++) {
        printf("%d ", table[1][i]);
    }

    return 0;
}