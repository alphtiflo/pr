
#include<iostream>

using namespace std;
int fact(int n) {
    if(n == 1) {
        return n;
    }else { // car n == 1 return 1
        return fact(n - 1) * n; // 3   == 3 * 2 * 1  fact(3) = 1 * 2  * 3 ==  6
                                                                // fact(2) = 1 * 2 
                                                                // fact(1) = 1
    }
}

int main() {
    int n;
    cin>> n;
    cout<<"the fact of "<< n <<" is : "<<fact(n); 

    return 0;
}