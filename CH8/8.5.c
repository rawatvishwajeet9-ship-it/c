#include<stdio.h>
int main(){
    char name[50];

//this is used to input a sentence     
fgets(name,100,stdin);
puts(name);// gives next line automatically no nedd of \n

    return 0;
}
