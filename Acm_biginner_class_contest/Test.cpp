#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll multiply(ll a, ll b, ll p) {
    ll res = 0;
    a %= p;
    while (b > 0)
    {
        if (b % 2 == 1)
        {
            res = (res + a) % p;
        }
        a = (a + a) % p;
        b /= 2;
    }
    return res;
}

ll power(ll a, ll b, ll p)
{
    ll res = 1;
    a %= p;
    while (b > 0)
    {
        if (b % 2 == 1)
            res = multiply(res, a, p);
        a = multiply(a, a, p);
        b /= 2;
    }
    return res;
}

ll aIntoBModP(ll a, ll b, ll p)
{
    return multiply(a, b, p);
}

ll aDividedByBModP(ll a, ll b, ll p)
{
    ll bInverse = power(b, p - 2, p);
    return multiply(a, bInverse, p);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll a, b, p;
    cin >> a >> b >> p;

    cout << power(a, b, p) << "\n";
    cout << aIntoBModP(a, b, p) << "\n";
    cout << aDividedByBModP(a, b, p) << "\n";

    return 0;
}
