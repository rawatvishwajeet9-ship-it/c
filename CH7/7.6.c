#include<stdio.h>
int main(){
    char star ='*';
char *ptr =&star;
printf("ptr before = %u\n",ptr);
ptr++;
printf("ptr after inchrement= %u\n",ptr);
ptr++;
printf("ptr after dechrement= %u\n",ptr);
return 0;
}
