#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        bool check = false;
        int l_ans = 0, r_ans = 0;

        for (int l = 1; l < n && !check; l++) {
            for (int r = l+1; r < n && !check; r++) {
                int sumL = 0, sumM = 0, sumR = 0;

                for (int i = 0; i <= l; i++) sumL += a[i];
                for (int i = l+1; i <= r; i++) sumM += a[i];
                for (int i = r+1; i < n; i++) sumR += a[i];

                int s1 = sumL % 3;
                int s2 = sumM % 3;
                int s3 = sumR % 3;

                if ((s1 == s2 && s2 == s3) || (s1 != s2 && s1 != s3 && s2 != s3)) {
                    l_ans = l;
                    r_ans = r;
                    check = true;
                }
            }
        }

        if (check) cout << l_ans << " " << r_ans << endl;
        else cout << "0 0" << endl;
    }
    return 0;
}




/*
#include<iostream>
#include<vector>

using namespace std;

int main() {
    int t;
    cin>> t;
    while(t--) {
        int n;
        cin>> n;
        vector<int> a(n);
        for(int i = 0; i < n ; i++) cin>> a[i];
        int  l = 0 , r = 0;
        bool check = false;
        while( r + 1 <= n && check == false) {
            l++;
            r = r + 2;
            int sumL = 0 , sumR = 0 , sumLR = 0;
            for(int i = 0; i <= l; i++) sumL += a[i];
            for(int i = l+1; i <= r; i++) sumLR += a[i];
            for(int i = r+1; i < n; i++) sumR += a[i];

            if((sumL % 3 == sumLR % 3) && (sumL % 3 == sumR % 3)) {
                cout<<l<<" "<<r<<endl;
                check = true;
            }else if((sumL % 3 != sumLR % 3) && (sumL % 3 != sumR % 3) && (sumR % 3 != sumLR % 3)) {
                cout<<l<<" "<<r<<endl;
                check= true;
            }
        }
        if(check == false) {
            cout<<0<<" "<<0<<endl;
        }
    }
    return 0;
}
    */