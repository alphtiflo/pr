#include<stdio.h>

int main() {

    int B[2][3] = {{1 , 2 , 3} , {4 , 5 , 6}};
    printf("the value %d" , B ); // the address is 6422280
    printf("\nthe address %d and %d" , *(B + 1) + 2 , &B[1][2]); // the address is 6422292
    printf("\nthe adress for secend line and last coluns is %d and the adderess %d" , *(*(B + 1) + 2) , B[1][2]);
    /*
       char A[5] = { 'J' , 'O', 'N' , 'A'};
    printf("%s" , A);
    char* c;
    printf("\nSize of the pointer is  : %d" , sizeof(c));
     c = A;
     printf("\n the value for c is  : %d ", c);
     printf("the address of A is : %d", A);
     *(c + 1) = 'A';
     printf("\n the string is : %s" , A);
    */
 

    return 0;
}