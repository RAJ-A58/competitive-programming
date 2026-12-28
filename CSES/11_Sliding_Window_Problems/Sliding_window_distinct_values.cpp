// Problem: Sliding Window Distinct Values
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/3222
// Approach: Maintain a frequency map over the current k-element window.
//           Increment incoming arr[j], decrement outgoing arr[i] (erasing when
//           count hits 0), and output freq.size() after each slide.
// Complexity: O(n log k) time and O(n) space.

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n,k;
    cin >> n >> k;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    map<int,int> freq;
    for(int i=0;i<k;i++){
        freq[arr[i]]++;
    }
    cout << freq.size() << " ";
    int i=0;
    for(int j=k;j<n;j++){
        freq[arr[j]]++;
        freq[arr[i]]--;
        if(freq[arr[i]]==0){
            freq.erase(arr[i]);
        }
        i++;
        cout << freq.size() << " ";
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
