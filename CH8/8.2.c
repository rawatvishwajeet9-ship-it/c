//create a string firstname and last name to store details of user and print all characters using a loops 
#include<stdio.h>

void printstring(char arr[]);

int main(){
    char firstname[] = "om";
    char lastname[] = "rawat";

    printstring(firstname);
    printstring(lastname);

    return 0;
}

void printstring(char arr[]){
    for(int i = 0; arr[i] != '\0'; i++) {
        printf("%c", arr[i]);
    }
    printf("\n");
}