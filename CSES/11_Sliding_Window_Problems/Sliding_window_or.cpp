// Problem: Sliding Window Or
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/3405
// Approach: Partition the generated array into blocks of size k and precompute
//           block-wise prefix ORs (pref) and suffix ORs (suff). Any window [i..i+k-1]
//           is covered by suff[i] | pref[i + k - 1], then XOR all window ORs into ans.
// Complexity: O(n) time and O(n) space.

#include <iostream>
#include <vector>

using namespace std;

int main() {
    // Fast I/O is important
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    if (!(cin >> n >> k)) return 0;

    long long x, a, b, c;
    cin >> x >> a >> b >> c;

    // 1. Generate the array
    vector<int> arr(n);
    arr[0] = x;
    for (int i = 1; i < n; i++) {
        arr[i] = (a * arr[i - 1] + b) % c;
    }

    // 2. Compute Prefix ORs within each block of size k
    vector<int> pref(n);
    for (int i = 0; i < n; i++) {
        if (i % k == 0) {
            pref[i] = arr[i];
        } else {
            pref[i] = pref[i - 1] | arr[i];
        }
    }

    // 3. Compute Suffix ORs within each block of size k
    vector<int> suff(n);
    for (int i = n - 1; i >= 0; i--) {
        if (i == n - 1 || (i + 1) % k == 0) {
            suff[i] = arr[i];
        } else {
            suff[i] = suff[i + 1] | arr[i];
        }
    }

    // 4. Compute XOR of all window ORs
    int ans = 0;
    for (int i = 0; i <= n - k; i++) {
        ans ^= (suff[i] | pref[i + k - 1]);
    }

    cout << ans << "\n";

    return 0;
}