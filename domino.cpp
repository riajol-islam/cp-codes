#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    string s;
    cin >> n >> s;

    set<char> distchar(s.begin(), s.end());
    int k = distchar.size();

    if (k == 1) {
        cout << n << '\n';
    } else {
        cout << k - 1 << '\n';
    }
}

int main() {
    

    int r;
    cin >> r;
    while (r--) {
        solve();
    }
    return 0;
}