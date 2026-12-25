//3 = String concatination

#include<stdio.h>
#include<string.h>
int main (){
char firststr[100]="hello";  //we have to make its size larger to store both 
char secondstr[]= " world";
strcat(firststr,secondstr);
puts(firststr);
    return 0;
}