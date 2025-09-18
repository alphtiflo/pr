#include <bits/stdc++.h>
using namespace std;

bool is_sorted_perm(const vector<int>& p) {
    for (int i = 1; i < (int)p.size(); i++) {
        if (p[i] < p[i - 1]) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> p(n);
        vector<bool> used(n + 1, false);

        for (int i = 0; i < n; i++) {
            cin >> p[i];
            if (p[i] != 0) used[p[i]] = true;
        }

        vector<int> missing;
        for (int i = 1; i <= n; i++) {
            if (!used[i]) missing.push_back(i);
        }

        if (missing.empty()) {
            cout << 0 << "\n";
            continue;
        }

        int L = *min_element(missing.begin(), missing.end());
        int R = *max_element(missing.begin(), missing.end());
        int cost = R - L + 1;

        if ((int)missing.size() == 1) {
            // جرّب نكمّل المصفوفة
            vector<int> temp = p;
            for (int i = 0; i < n; i++) {
                if (temp[i] == 0) temp[i] = missing[0];
            }
            if (is_sorted_perm(temp)) {
                cout << 0 << "\n";
            } else {
                cout << 2 << "\n";
            }
        } else {
            cout << cost << "\n";
        }
    }
    return 0;
}
