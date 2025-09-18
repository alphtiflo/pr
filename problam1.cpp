#include<iostream>
#include<vector>

using namespace std;

int main() {
    int t; 
    cin>> t;
    while(t--) {
        int n;
        cin>> n ;
        vector<int> a(n), b(n);
        for(int i = 0; i < n ; i++) cin>> a[i];
        for(int j = 0; j < n ; j++) cin>> b[j];
        int count = 0;
        while(true) {
            bool stop = false;
            for( int i = 0; i < n; i++) {
                if(a[i] > b[i]) {
                    a[i] -= 1;
                    stop = true; 
                    break;
                }
            }

            if(!stop) {
                count++;
                break;
            }

            for( int i = 0; i < n; i++) {
                if(a[i] < b[i]) {
                    a[i] += 1;
                    break;
                }
            }
            count++;        
        }
        cout<<count<<endl;
    }

    return 0;
}