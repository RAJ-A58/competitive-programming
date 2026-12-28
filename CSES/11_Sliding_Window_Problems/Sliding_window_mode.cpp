// Problem: Sliding Window Mode
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/3224
// Approach: Maintain a frequency map alongside a set of {-frequency, value} pairs.
//           Negating frequency puts the highest-frequency element (and smallest value
//           on ties) at st.begin() in O(log k) per slide.
// Complexity: O(n log k) time and O(n) space.

#include <bits/stdc++.h>
using namespace std;

// Global so add() and remove() can use them easily
map<int, int> freq;
set<pair<int, int>> st; // stores {-frequency, value}

// Adds one occurrence of x to the current window
void add(int x) {
    // If x is already in the window, remove its old entry from the set
    if (freq[x] > 0) {
        st.erase({-freq[x], x});
    }
    // Increase its frequency
    freq[x]++;
    // Insert the updated entry into the set
    st.insert({-freq[x], x});
}

// Removes one occurrence of x from the current window
void remove(int x) {
    // Remove its old entry from the set
    st.erase({-freq[x], x});
    // Decrease its frequency
    freq[x]--;
    // If x is still in the window, insert its updated entry
    if (freq[x] > 0) {
        st.insert({-freq[x], x});
    } else {
        // Otherwise, remove x from the map completely
        freq.erase(x);
    }
}

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // 1. Build the first window
    for (int i = 0; i < k; i++) {
        add(arr[i]);
    }
    cout << st.begin()->second;

    // 2. Slide the window
    for (int i = k; i < n; i++) {
        add(arr[i]);         // incoming element
        remove(arr[i - k]);  // outgoing element
        cout << " " << st.begin()->second;
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}