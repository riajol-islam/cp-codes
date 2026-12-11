#include <bits/stdc++.h>

using namespace std;

int main() {
  

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> pos(n + 1);

        for (int i = 1; i <= n; i++) {
            int p;
            cin >> p;
            pos[p] = i;
        }

        long long totaldist = 0;
        int curr = 1;

        for (int v = n; v >= 1; v-- ){
            int next_pos = pos[v];
            totaldist += abs(next_pos - curr);
            curr = next_pos;
        }

        cout << totaldist << '\n';
    }

    return 0;
}