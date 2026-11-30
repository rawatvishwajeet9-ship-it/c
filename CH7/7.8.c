#include<stdio.h>
int main(){
    int aadhar[5];
    //input array with help of pointer
    int *ptr =&aadhar[0]; //its point in 1st memory location 
    for(int i=0;i<5;i++)

    //this takes elemet with help of loop 
    //start taking with 0th index till 5 then +
    {
        printf("%d index : ",i); //here vlaue get input and its change when you enter values 
        scanf("%d",(ptr+i));
//pointer point 0 index but whenerver we +i then its postion changed to 1st then next 
//so it get all 5 value
    }

    //output
    for(int i=0;i<5;i++){
        printf("%d index = %d\n",i,*(ptr+i));
    }
}