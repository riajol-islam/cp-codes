#include <iostream>
#include <vector>
#include <unordered_map>
#include <chrono>
using namespace std;

struct CustomHash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM =
            chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

void solve() {
    int n;
    cin >> n;
    vector<long long> pref(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        long long x;
        cin >> x;
        pref[i] = pref[i - 1] + x;
    }

    long long S = pref[n];
    long long T = S + 1;
    long long ans = 0;

    unordered_map<long long, long long, CustomHash> freq;
    freq.reserve(n);
    freq[pref[1] + 1]++;

    for (int j = 2; j <= n - 1; ++j) {
        long long Y = S - pref[j] + 1;

        if (T == 0) {
            if (Y == 0) {
                ans += (j - 1);
            } else {
                auto it = freq.find(0);
                if (it != freq.end()) ans += it->second;
            }
        } else {
            if (Y != 0 && T % Y == 0) {
                long long target = T / Y;
                auto it = freq.find(target);
                if (it != freq.end()) ans += it->second;
            }
        }

        freq[pref[j] + 1]++;
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}