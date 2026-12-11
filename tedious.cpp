#include <bits/stdc++.h>

using namespace std;

int main() {
    

    int t;
    cin >> t;

    while (t--) {
        int n;
        long long x;
        cin >> n >> x;

        vector<long long> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        long long prev = 0;
        string ans = "";
        bool yes = true;

        for (int i = 0; i < n; i++) {
            long long v1 = arr[i];         
            long long v2 = arr[i] + x;     
            long long v3 = arr[i] * x;     

            long long best = -1;
            char cp= '?';

            if (v1 >= prev && (best == -1 || v1 < best)) {
                best = v1;
                cp = '-';
            }
            if (v2 >= prev && (best == -1 || v2 < best)) {
                best = v2;
                cp = '+';
            }
            if (v3 >= prev && (best == -1 || v3 < best)) {
                best = v3;
                cp = '*';
            }

            if (best == -1) {
                yes = false;
                break;
            }

            ans += cp;
            prev = best;
        }

        if (!yes) {
            cout << -1 << '\n';
        } else {
            cout << ans << '\n';
        }
    }

    return 0;
}