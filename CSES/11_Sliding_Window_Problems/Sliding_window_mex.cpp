// Problem: Sliding Window Mex
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/3219
// Approach: Since the MEX of a k-element window is at most k, ignore values > k.
//           Maintain freq[0..k] and a set of currently missing integers in [0..k].
//           Erase x when freq[x] becomes 1, re-insert when it drops to 0;
//           the window MEX is always *missing.begin().
// Complexity: O(n log k) time and O(n + k) space.

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int k;
vector<int> freq;
set<int> missing;

void add(int x) {
    if (x > k) return;
    freq[x]++;
    if (freq[x] == 1) {
        missing.erase(x);
    }
}

void remove(int x) {
    if (x > k) return;
    freq[x]--;
    if (freq[x] == 0) {
        missing.insert(x);
    }
}

void solve() {
    int n;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    freq.assign(k + 1, 0);
    missing.clear();
    // Initially, every number from 0 to k is missing
    for (int i = 0; i <= k; i++) {
        missing.insert(i);
    }

    // 1. Build the first window
    for (int i = 0; i < k; i++) {
        add(arr[i]);
    }
    cout << *missing.begin();

    // 2. Slide the window
    for (int i = k; i < n; i++) {
        add(arr[i]);         // incoming element
        remove(arr[i - k]);  // outgoing element
        cout << " " << *missing.begin();
    }
    cout << "\n";
}

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}