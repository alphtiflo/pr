#include<stdio.h>
#include<stdlib.h>
void fun(int (*B)[3], int x, int y) {
    for(int i = 0; i < x; i++)
        for(int j = 0; j < y; j++)
            printf("\nthe value of index B[%d][%d] is  : %d\n" ,i , j , *(*(B + i) + j) );


}
int main() {
    /*
    int B[2][3] = {{1, 2, 3} ,{ 4, 5, 6}};
    printf("the value of %d and the value of %d and the value of %d" , B , *B , B[0]);
    fun(B , 2, 3);
    */
    int p = malloc(sizeof(int));
    printf("the address for this part in %d" , p);
    free(p);



    return 0;
}