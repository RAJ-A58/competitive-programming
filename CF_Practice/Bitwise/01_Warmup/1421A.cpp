// Problem: 1421A - XORwice (Rating: 800)
// Link: https://codeforces.com/problemset/problem/1421/A
// Approach: To minimize (a ^ x) + (b ^ x), choose x so every bit where a and b agree
//           cancels to 0 (x = a & b). Bits where a and b differ always contribute 1.
//           Hence the minimum possible value is simply a ^ b.
// Complexity: O(1) time and O(1) space per test case.

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t) {
        while (t--) {
            long long a, b;
            cin >> a >> b;
            // Differing bits between a and b cannot both be cancelled by the same x
            cout << (a ^ b) << '\n';
        }
    }
    return 0;
}
