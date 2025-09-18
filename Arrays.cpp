#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        // dp[i][0] = عدد الطرق إذا ما بدلتش في الموضع i
        // dp[i][1] = عدد الطرق إذا بدلت في الموضع i
        vector<vector<long long>> dp(n, vector<long long>(2, 0));

       
        dp[0][0] = 1;
        dp[0][1] = 1;

        for (int i = 1; i < n; i++) {
          
            if (a[i-1] <= a[i] && b[i-1] <= b[i]) {
                dp[i][0] = (dp[i][0] + dp[i-1][0]) % MOD;
            }
            if (b[i-1] <= a[i] && a[i-1] <= b[i]) {
                dp[i][0] = (dp[i][0] + dp[i-1][1]) % MOD;
            }

       
            if (a[i-1] <= b[i] && b[i-1] <= a[i]) {
                dp[i][1] = (dp[i][1] + dp[i-1][0]) % MOD;
            }
            if (b[i-1] <= b[i] && a[i-1] <= a[i]) {
                dp[i][1] = (dp[i][1] + dp[i-1][1]) % MOD;
            }
        }

        long long ans = (dp[n-1][0] + dp[n-1][1]) % MOD;
        cout << ans << "\n";
    }
    return 0;
}
