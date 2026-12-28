// Problem: Sliding Window Median
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/1076
// Approach: Maintain two balanced multisets, low and high, keeping
//           low.size() == high.size() or high.size() + 1 so that *low.rbegin()
//           is always the lower median of the current k-element window.
// Complexity: O(n log k) time and O(n) space.

#include <bits/stdc++.h>
using namespace std;

multiset<int> low, high;

// Keeps low.size() == high.size() or high.size() + 1
void balance() {
    while (low.size() > high.size() + 1) {
        int val = *low.rbegin();
        low.erase(prev(low.end()));
        high.insert(val);
    }
    while (low.size() < high.size()) {
        int val = *high.begin();
        high.erase(high.begin());
        low.insert(val);
    }
}

void add(int x) {
    if (low.empty() || x <= *low.rbegin()) {
        low.insert(x);
    } else {
        high.insert(x);
    }
    balance();
}

void remove(int x) {
    // Only erase one copy of x using find()
    if (low.find(x) != low.end()) {
        low.erase(low.find(x));
    } else {
        high.erase(high.find(x));
    }
    balance();
}

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    low.clear();
    high.clear();

    // 1. Build the first window
    for (int i = 0; i < k; i++) {
        add(arr[i]);
    }
    cout << *low.rbegin();

    // 2. Slide the window
    for (int i = k; i < n; i++) {
        add(arr[i]);         // incoming element
        remove(arr[i - k]);  // outgoing element
        cout << " " << *low.rbegin();
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}