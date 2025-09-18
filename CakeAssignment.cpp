#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> parent(n+1);
        vector<vector<int>> g(n+1);
        for (int i = 2; i <= n; i++) {
            cin >> parent[i];
            g[parent[i]].push_back(i);
        }

        // نحسب عمق كل رأس
        vector<int> depth(n+1);
        depth[1] = 1;
        for (int i = 2; i <= n; i++) {
            depth[i] = depth[parent[i]] + 1;
        }

        // نجيب الأوراق
        vector<int> leaves;
        for (int i = 1; i <= n; i++) {
            if (g[i].empty()) leaves.push_back(i);
        }

        // العمق المشترك = أصغر عمق بين الأوراق
        int minDepth = INT_MAX;
        for (int u : leaves) {
            minDepth = min(minDepth, depth[u]);
        }

        // الجمال الأقصى يساوي minDepth
        cout << minDepth << "\n";
    }
    return 0;
}

