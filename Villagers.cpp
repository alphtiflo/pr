#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> g(n);
        long long sum = 0, mn = LLONG_MAX, mx = 0;
        for (int i = 0; i < n; i++) {
            cin >> g[i];
            sum += g[i];
            mn = min(mn, g[i]);
            mx = max(mx, g[i]);
        }
        cout << (sum - mx + mn) << "\n";
    }
}

