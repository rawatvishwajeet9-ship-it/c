#include<stdio.h>
int main (){
    int age=22;
    int _age=25;
    int *ptr =&age;
    int*_ptr=&_age;
    printf("difference : %u \n",ptr - _ptr);
    _ptr=&age;
    printf("comparion : %u \n",ptr == _ptr);
    return 0;

}