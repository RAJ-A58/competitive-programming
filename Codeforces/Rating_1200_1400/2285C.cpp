#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int MOD = 1e9 + 7;

void solve()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    ll ans = 0;
    ll ways = 1;

    for (int i = n - 1; i >= 0; i--)
    {
        int next_value;
        if (i > 0)
        {
            next_value = arr[i - 1];
        }
        else
        {
            next_value = 0;
        }

        if (arr[i] == next_value)
        {
            ans = (ans + ways) % MOD;
            break;
        }
        else if (next_value == 0)
        {
            ans = (ans + ways * arr[i]) % MOD;
            break;
        }
        else
        {
            ll stopc = arr[i] - next_value + 1;
            ans = (ans + ways * stopc) % MOD;
            ways = (ways * (next_value - 1)) % MOD;
        }
    }
    cout << ans << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}