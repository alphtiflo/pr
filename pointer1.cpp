#include<iostream>

using namespace std;

void increment(int *a) {
    *a = (*a) + 1
    cout<< "the address of a in void " << &a<<endl;
}

int main() {
int a = 10; // this is the local varible is deffirent
    increment(&a);
    cout<<"the address of a in main function is : "<< &a<<endl;
    return 0;
}