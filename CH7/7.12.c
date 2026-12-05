// w a f to count the no of odd no in array
#include <stdio.h>

// Function to count odd numbers
int countOdd(int arr[], int size) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0) {   // check odd
            count++;
        }
    }

    return count;
}

int main() {
    int arr[5];

    // Input
    printf("Enter 5 numbers:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    // Function call
    int result = countOdd(arr, 5);

    // Output
    printf("Number of odd elements = %d\n", result);

    return 0;
}