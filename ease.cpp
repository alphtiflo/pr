#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;

// fast power (a^b % mod)
long long modpow(long long a, long long b, long long mod) {
    long long res = 1 % mod;
    a %= mod;
    while (b > 0) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        // احسب الأبراج المرئية من اليسار
        vector<bool> must(n, false);
        long long mx = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] > mx) {
                must[i] = true;
                mx = a[i];
            }
        }

        // احسب الأبراج المرئية من اليمين
        mx = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (a[i] > mx) {
                must[i] = true;
                mx = a[i];
            }
        }

        // عدّ الأبراج غير المهمة
        int freeCount = 0;
        for (int i = 0; i < n; i++) {
            if (!must[i]) freeCount++;
        }

        // الجواب = 2^(عدد الغير مهمين) % MOD
        cout << modpow(2, freeCount, MOD) << "\n";
    }

    return 0;
}
