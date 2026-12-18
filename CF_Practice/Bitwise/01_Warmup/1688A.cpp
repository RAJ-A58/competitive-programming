// Problem: 1688A - Cirno's Perfect Bitmasks Classroom (Rating: 800)
// Link: https://codeforces.com/problemset/problem/1688/A
// Approach: Find the lowest set bit of x (lowbit = x & -x) so (x & y) > 0.
//           If x == 1, y must be 3 (11 in binary) to also satisfy (x ^ y) > 0.
//           If x is a power of 2 (lowbit == x), add bit 0 (x + 1) so x ^ y > 0.
//           Otherwise, lowbit itself has x ^ lowbit > 0.
// Complexity: O(1) time and O(1) space per test case.

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int x;
    cin >> x;
    // Isolate the lowest set bit to satisfy (x & y) > 0 minimally
    int lowbit = x & -x;
    if (x == 1) {
        cout << 3 << '\n';
    } else if (lowbit == x) {
        // x is a power of 2; set the 0-th bit so (x ^ y) > 0
        cout << x + 1 << '\n';
    } else {
        cout << lowbit << '\n';
    }
}

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Comment out cin >> t for single-test problems
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
