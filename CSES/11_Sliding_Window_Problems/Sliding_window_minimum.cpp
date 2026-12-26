// Problem: Sliding Window Minimum
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/3214
// Approach: Maintain a monotonic increasing deque of (value, index) pairs over the
//           sliding window [i..j] of size k. Pop elements >= arr[j] from the back,
//           push arr[j], take dq.front().first as the window minimum, and pop from the
//           front if its index equals the outgoing index i.
// Complexity: O(n) time and O(n) space.

#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k;
    cin >> n >> k;
    ll x,a,b,c;
    cin >> x >> a >> b >> c;
    vector<ll> arr(n);
    arr[0]=x;
    for(int i=1;i<n;i++){
        arr[i]=(a*arr[i-1]+b)%c;
    }
    int i=0;
    ll ans=0;
    deque<pair<int,int>> dq;
    for(int j=0;j<n;j++){
        // Keep deque monotonically increasing so the minimum is always at the front
        while(!dq.empty() && dq.back().first>=arr[j]){
            dq.pop_back();
        }
        dq.push_back({arr[j],j});
        if(j-i+1 < k) continue;
        else{
            ans=ans ^ dq.front().first;

            if(dq.front().second==i){
                dq.pop_front();
            }
            i++;
        }
    }
    cout << ans << '\n';
}