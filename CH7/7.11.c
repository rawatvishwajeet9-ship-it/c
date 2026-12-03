//we want  to store 2student 3 sub marks 
#include<stdio.h>
int main(){

 //2 array of size 3   
int marks[2][3];
// | _ _ _ | _ _ _ |
marks[0][0]= 90; //1st student 
marks[0][1]= 34;
marks[0][2]= 67;

marks[1][0]= 87; //2nd student
marks[1][1]= 24;
marks[1][2]= 89;

printf("%d",marks[0][0]);
}
