//with funtion 

#include <stdio.h>

void storeTable(int table[2][10], int n1, int n2);
void printTable(int table[2][10], int n1, int n2);

int main() {
    int table[2][10];
    int n1, n2;

    printf("Enter first number: ");
    scanf("%d", &n1);

    printf("Enter second number: ");
    scanf("%d", &n2);

    storeTable(table, n1, n2);
    printTable(table, n1, n2);

    return 0;
}

// function to store tables
void storeTable(int table[2][10], int n1, int n2) {
    for (int i = 0; i < 10; i++) {
        table[0][i] = n1 * (i + 1);
        table[1][i] = n2 * (i + 1);
    }
}

// function to print tables
void printTable(int table[2][10], int n1, int n2) {
    printf("\nTable of %d:\n", n1);
    for (int i = 0; i < 10; i++) {
        printf("%d ", table[0][i]);
    }

    printf("\n\nTable of %d:\n", n2);
    for (int i = 0; i < 10; i++) {
        printf("%d ", table[1][i]);
    }
}