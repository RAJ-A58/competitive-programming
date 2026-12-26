// Problem: Sliding Window Xor
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/3215
// Approach: Slide a fixed-size window [i..j] of length k across the generated array.
//           Because XOR is its own inverse (x ^ x = 0), add incoming arr[j] with ^=
//           and remove outgoing arr[i] with ^=, XORing each window's result into ans.
// Complexity: O(n) time and O(n) space.

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n,k;
    cin >> n >> k;
    ll x,a,b,c;
    cin >> x >> a >> b >> c;
    vector<ll> arr(n);
    arr[0]=x;
    for(int i=1;i<n;i++){
        arr[i]=(arr[i-1]*a+b)%c;
    }
    int i=0;
    ll ans=0;
    ll val=0;
    for(int j=0;j<n;j++){
        if(j-i+1 < k){
            val^=arr[j];
        }
        else{
            val^=arr[j];
            ans^=val;
            // XOR out the outgoing element since XOR is self-inverse
            val^=arr[i];
            i++;
        }
    }
    cout<<ans<<"\n";
}

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
