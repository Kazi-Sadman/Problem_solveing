#include <bits/stdc++.h>
using namespace std;

long long lcmOfNnumbers(const vector<int>& v)
{
    long long result = v[0];
    for (int i = 1; i < (int)v.size(); ++i)
    {
        result = (result * v[i]) / __gcd(result, (long long)v[i]);
    }
    return result;
}

int main()
{
    int t; cin >> t;

    while (t--)
    {
        int m; cin >> m;
        vector<int> v(m);
        for (int i = 0; i < m; ++i) cin >> v[i];

        cout << lcmOfNnumbers(v) << "\n";
    }

    return 0;
}
