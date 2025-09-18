#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long m;
        cin >> n >> m;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        // نخزن (القيمة الحالية, سرعة الإنتاج)
        priority_queue<pair<long long,long long>> pq;
        for (int i = 0; i < n; i++) pq.push({a[i], a[i]});

        long long ans = 0;
        for (int sec = 0; sec < m; sec++) {
            auto [cur, rate] = pq.top();
            pq.pop();
            ans += cur;
            // في الثانية القادمة هذا الفرن يزيد rate كعكات
            pq.push({cur - rate + rate, rate}); 
            // ملاحظة: cur - rate + rate == cur، نقدر نكتب مباشرة cur
            pq.push({cur, rate});
        }

        cout << ans << "\n";
    }
}
