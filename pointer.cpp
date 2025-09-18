#include<bits/stdc++.h>
#include<string>

using namespace std;

int main(){

    int val = 2 , *pts;
    pts = &val;
    cout<<val<<"\n";
    cout<<&val<<"\n";
    cout<<&pts<<"\n";
    cout<<*pts<<"\n";



    // NULL POINTER

    int *a ;
    a = NULL;
    cout<<*a<<endl;
    
    // VOID POINTER
/*
    int b = 9;
    void *pts1 = &b;
    cout<<*(int *)pts1<<"\n";
*/
    // Dangling pointer

    int * ptsInt = (int *)malloc(sizeof(int));
    int u = 8;
    ptsInt = &u;
    free(ptsInt);
    cout<<*ptsInt<<"\n";




    return 0;
}