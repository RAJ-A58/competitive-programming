// Problem: Sliding Window Inversions
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/3225
// Approach: Maintain an ordered_set of {value, index} pairs over the k-element window.
//           When sliding, erase the outgoing left element and subtract elements strictly
//           smaller than it, then add elements strictly greater than the incoming element.
// Complexity: O(n log k) time and O(n) space.

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

template <typename T>
using ordered_set = tree<
    T,
    null_type,
    less<T>,
    rb_tree_tag,
    tree_order_statistics_node_update
>;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    // Store {value, index} to handle duplicates
    ordered_set<pair<int, int>> os;
    long long inv = 0;

    // 1. Build the first window of size k
    for (int i = 0; i < k; i++) {
        // Count elements strictly greater than a[i]
        inv += (long long)os.size() - os.order_of_key({a[i], INT_MAX});
        os.insert({a[i], i});
    }
    cout << inv;

    // 2. Slide the window across the rest of the array
    for (int i = k; i < n; i++) {
        // Remove outgoing element from the left
        int out_val = a[i - k];
        os.erase({out_val, i - k});
        // Subtract remaining elements strictly smaller than out_val
        inv -= os.order_of_key({out_val, -1});

        // Add incoming element to the right
        int in_val = a[i];
        // Add current elements strictly greater than in_val
        inv += (long long)os.size() - os.order_of_key({in_val, INT_MAX});
        os.insert({in_val, i});

        cout << " " << inv;
    }
    cout << "\n";

    return 0;
}