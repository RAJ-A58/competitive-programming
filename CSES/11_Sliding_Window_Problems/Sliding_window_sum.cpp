// Problem: Sliding Window Sum
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/3220
// Approach: Generate the array using the given linear congruential recurrence,
//           then slide a fixed-size window [i..j] of length k across arr,
//           maintaining the running sum by adding arr[j] and subtracting arr[i],
//           and XORing each complete window sum into ans.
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
    ll sum=0;
    ll ans=0;
    for(int j=0;j<n;j++){
        if(j-i+1 < k){
            sum+=arr[j];
        }
        else{
            sum+=arr[j];
            ans^=sum;
            sum-=arr[i];
            i++;
        }
    }
    cout << ans << "\n";
}