#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define MOD 1000000007

ll power(ll n, ll m)
{
    n = n % MOD;

    if (m == 0) return 1;
    if (m == 1) return n;

    if (m % 2 == 0)
    {
        ll half = power(n, m / 2);
        return (half * half) % MOD;
    }
    else
    {
        ll half = power(n, (m - 1) / 2);
        return ((half * half) % MOD * n) % MOD;
    }
}

int main()
{
    ll n, m;
    cin >> n >> m;
    ll ans = power(n, m);
    cout << ans << endl;
    return 0;
}
