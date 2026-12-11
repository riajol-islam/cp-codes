#include <bits/stdc++.h>

using namespace std;

int main() {
    

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> x(n), y(n);
        int maxXa= 0, maxb = 0;

        for (int i = 0; i < n; i++) {
            cin >> x[i] >> y[i];
            maxXa = max(maxXa, x[i]);
            maxb = max(maxb, y[i]);
        }
 
        vector<vector<int>> cnt(maxXa + 1, vector<int>(maxb + 1, 0));
        for (int i = 0; i < n; i++) {
            cnt[x[i]][y[i]]++;
        }

       
        vector<vector<int>> dp(maxXa + 1, vector<int>(maxb + 1, 0));
        int ans = 0;

        for (int i = 1; i <= maxXa; i++) {
            for (int j = 1; j <= maxb; j++) {
                int bestPrev = max(dp[i - 1][j], dp[i][j - 1]);
                if (cnt[i][j] > 0) {
                    dp[i][j] = bestPrev + cnt[i][j];
                } else {
                    dp[i][j] = bestPrev;
                }
                ans = max(ans, dp[i][j]);
            }
        }

        cout << ans << '\n';
    }

    return 0;
}