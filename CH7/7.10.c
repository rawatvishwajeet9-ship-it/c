#include<stdio.h>

void printno(int arr[],int n);
/*it declare the function where its parametera
arr[] stores value and we dont need to mention its size
for its size we mention its value int n 

*/


int main (){
    int arr[]={1 ,2, 3, 4, 5, 6};

    /*
    in funtion call we pass the arr name and its size 
    */
    printno(arr,6);
    return 0;
}

void printno(int arr[],int n)
{
    /* loop will go to 0 to n*/
    for(int i=0;i<n;i++){
        printf("%d \t",arr[i]); // \t gives a tab sized space
        
    }
    printf("\n");
}

