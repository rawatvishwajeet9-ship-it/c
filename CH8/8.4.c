#include<stdio.h>
int main(){
    char name[50];

//this is used to input a sentence     
gets(name);
puts(name);
//this is used to get the output of a sentence 
//but these are not safe because they does not decide the size of array
    return 0;
}
