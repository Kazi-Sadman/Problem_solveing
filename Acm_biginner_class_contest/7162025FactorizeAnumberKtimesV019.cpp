#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;

    vector<int> v;

    for (int i = 2; i <= k; ++i)
    {
        while (n % i == 0)
        {
            v.push_back(i);
            n /= i;
            v.push_back(n);
        }
    }
    sort(v.begin(),v.end());
    if (n > 1)
        v.push_back(n);

    if ((int)v.size() < k)
    {
        cout << -1 << endl; // Not enough factors to make exactly k parts
        return 0;
    }

    // Print first k-1 factors
    for (int i = 0; i < k - 1; ++i)
    {
        cout << v[i] << " ";
    }

    // Multiply the rest into one number

    return 0;
}
