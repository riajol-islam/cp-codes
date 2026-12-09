#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long r, s;
    cin >> r >> s;

    long long min_sum = (3 * s) / 2;
    long long max_sum = (5 * s + (s % 2)) / 2;

    if (r >= min_sum && r <= max_sum) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
     
    

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}