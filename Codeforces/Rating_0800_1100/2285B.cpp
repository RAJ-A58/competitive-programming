#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long sl, mt;
    cin >> sl >> mt;
    string s;
    cin >> s;
    long long iz = 0, io = 0;
    for (char c : s)
    {
        if (c == '0')
            iz++;
        else
            io++;
    }
    long long mpz = min(sl, iz + mt);

    long long ro = sl - mpz;

    long long dmz = (mpz * (mpz + 1)) / 2 + (ro * (ro + 1)) / 2 + 1;

    long long mpo = min(sl, io + mt);

    long long rz = sl - mpo;

    long long dmo = (rz * (rz + 1)) / 2 + (mpo * (mpo + 1)) / 2 + 1;

    cout << max(dmz, dmo) << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}