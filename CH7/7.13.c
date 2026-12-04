// w a f to reverse a array
#include <stdio.h>

// Function to reverse the array
void reverseArray(int arr[], int size) {
for(int i=0;i<size/2;i++){
    int firstvar=arr[i];
    int secondvar=arr[size-i-1];
    arr[i]=secondvar;
    arr[size-i-1]=firstvar;
}
    }

int main() {
    int arr[5];

    // Input
    printf("Enter 5 numbers:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    // Reverse function call
    reverseArray(arr, 5);

    // Output
    printf("Reversed array:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}