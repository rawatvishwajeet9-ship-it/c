#include<stdio.h>
int main(){
    float price =100.00;
float *ptr =&price;
printf("ptr before = %u\n",ptr);
ptr++;
printf("ptr after inchrement= %u\n",ptr);
ptr++;
printf("ptr after dechrement= %u\n",ptr);
return 0;
}
