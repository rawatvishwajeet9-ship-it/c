#include<stdio.h>
int main(){


char *canchange ="hello world"; //help of pointer we can change the value
puts(canchange);
canchange="HELLO";
puts(canchange);

char cannotchange[] ="hello world";
puts(cannotchange);
cannotchange="HELLO";//we cannot modify it 
puts(cannotchange);
    return 0;
}
