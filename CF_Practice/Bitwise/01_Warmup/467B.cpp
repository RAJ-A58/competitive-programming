// Problem: 467B - Fedor and New Game (Rating: 1100)
// Link: https://codeforces.com/problemset/problem/467/B
// Approach: Two players can be friends if their army bitmasks differ in at most k bits.
//           Compute the differing bits via (a[i] ^ a[m]) and count set bits using __builtin_popcount.
// Complexity: O(m) time and O(m) space.

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(m + 1);
    for (int i = 0; i <= m; i++) {
        cin >> a[i];
    }
    int ans = 0;
    for (int i = 0; i < m; i++) {
        // Differing bits between player i and Fedor (player m)
        int xorval = a[i] ^ a[m];
        int cnt = __builtin_popcount(xorval);
        if (cnt <= k) {
            ans++;
        }
    }
    cout << ans << "\n";
}

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Comment out cin >> t for single-test problems
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
