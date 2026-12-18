//make a program that input user name and print its lenght

#include<stdio.h>
int countlenght(char arr[]){
    int count=0;
    for(int i=0;arr[i] != '\0';i++){
        count++;
    }
    return count-1; //count-1 means remove null value
}
int main(){
    char name[ 100];

fgets(name,100,stdin);
printf("length is : %d",countlenght(name));

    return 0;
}
