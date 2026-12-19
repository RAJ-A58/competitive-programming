// Problem: 1567B - MEXor Mixup (Rating: 1000)
// Link: https://codeforces.com/problemset/problem/1567/B
// Approach: To get MEX = a, the array must contain all integers 0..a-1 (a elements).
//           Compute x = 0 ^ 1 ^ ... ^ (a - 1) in O(1) using the n % 4 cycle.
//           Let need = x ^ b:
//           - If need == 0, x already equals b -> length is a.
//           - If need != a, append need -> length is a + 1.
//           - If need == a, appending a would change MEX, so split need into two elements -> length is a + 2.
// Complexity: O(1) time and O(1) space per test case.

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int xor_upto(int n) {
    if (n % 4 == 0) return n;
    if (n % 4 == 1) return 1;
    if (n % 4 == 2) return n + 1;
    return 0;
}

void solve() {
    int a, b;
    cin >> a >> b;

    int x = xor_upto(a - 1);
    int need = x ^ b;

    if (need == 0) {
        cout << a << "\n";
    } else if (need != a) {
        cout << a + 1 << "\n";
    } else {
        // Cannot append 'a' directly without increasing MEX past a
        cout << a + 2 << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}