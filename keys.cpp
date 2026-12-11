#include <bits/stdc++.h>

using namespace std;

int main() {
   

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int ans = -1;

        for (int i = 0; i < n; ++i) {
            int locker;
            cin >> locker;
        
            if (locker % 3 != 2) {
                if (ans == -1 || locker < ans) {
                    ans = locker;
                }
            }
        }

        cout << ans << '\n';
    }

    return 0;
}