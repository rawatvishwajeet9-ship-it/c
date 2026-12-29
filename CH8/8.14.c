//take a string input form the user using %c
#include<stdio.h>
#include<string.h>
int main (){
    char str[100];
    char ch;
    int i=0;
    while (ch != '\n'){ //means jab tak user enter ne daba ta tab tak jo bhe input kar rah hai lelo 
        scanf("%c",&ch);
        str[1]=ch;
        i++;
    }
    str[i]='\0'; //we do this because to show that this is string
    puts(str);
    
    return 0;
}