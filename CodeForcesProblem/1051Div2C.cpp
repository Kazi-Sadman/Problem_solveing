#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll sadman()   // <-- braces added
{
    int n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    vector<int> b(k);
    for (int i = 0; i < k; ++i) cin >> b[i];

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    ll total = 0;
    for (ll v : a) total += v;

    int r = n - 1;
    for (int i = 0; i < k; ++i)
    {
        int x = b[i];
        if (x == 1)
        {
            if (r < 0) break;
            total -= a[r];
            r -= 1;
        }
        else
        {
            int idx = r - (x - 1);
            if (idx < 0) break;
            total -= a[idx];
            r = idx - 1;
        }
    }

    return total;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--)
    {
        cout << sadman() << '\n';
    }

    return 0;
}
