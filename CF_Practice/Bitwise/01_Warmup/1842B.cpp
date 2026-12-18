// Problem: 1842B - Tenzing and Books (Rating: 1100)
// Link: https://codeforces.com/problemset/problem/1842/B
// Approach: Since bitwise OR can only set bits (never unset them), we can greedily read
//           each stack from the top as long as every book v is a submask of x ((v | x) == x).
//           If the combined OR of all valid prefixes equals x, the answer is Yes.
// Complexity: O(n) time and O(n) space per test case.

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n, x;
    cin >> n >> x;
    vector<int> a1(n), a2(n), a3(n);
    for (int i = 0; i < n; i++) cin >> a1[i];
    for (int i = 0; i < n; i++) cin >> a2[i];
    for (int i = 0; i < n; i++) cin >> a3[i];

    int knowledge = 0;
    // Stop at the first book in each stack that introduces a bit not present in x
    for (int v : a1) {
        if ((v | x) != x) break;
        knowledge |= v;
    }
    for (int v : a2) {
        if ((v | x) != x) break;
        knowledge |= v;
    }
    for (int v : a3) {
        if ((v | x) != x) break;
        knowledge |= v;
    }

    if (knowledge == x) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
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