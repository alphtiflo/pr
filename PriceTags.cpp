#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long y;
        cin >> n >> y;
        vector<int> c(n);
        int maxC = 0;
        for (int i = 0; i < n; i++) {
            cin >> c[i];
            maxC = max(maxC, c[i]);
        }

        // نخزن الأسعار القديمة (frequency)
        unordered_map<int,int> oldCount;
        for (int v : c) oldCount[v]++;

        long long best = LLONG_MIN;

        // نجرب قيم x من 2 حتى maxC+1
        for (int x = 2; x <= maxC + 1; x++) {
            vector<int> newPrices(n);
            for (int i = 0; i < n; i++) {
                newPrices[i] = (c[i] + x - 1) / x; // ceil(c[i]/x)
            }

            // حساب الملصقات الجديدة المطلوبة
            unordered_map<int,int> need = oldCount;
            int printTags = 0;
            for (int v : newPrices) {
                if (need[v] > 0) {
                    need[v]--; // نستعمل ملصق قديم
                } else {
                    printTags++; // لازم نطبع ملصق جديد
                }
            }

            long long income = accumulate(newPrices.begin(), newPrices.end(), 0LL) - printTags * y;
            best = max(best, income);
        }

        cout << best << "\n";
    }
    return 0;
}
