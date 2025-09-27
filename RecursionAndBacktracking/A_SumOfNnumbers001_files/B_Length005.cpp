#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int length(ll n)
{
    if (n == 1) return 1;

    if (n % 2 == 0)
        return 1 + length(n / 2);
    else
        return 1 + length(3 * n + 1);
}

int main()
{
    ll N;
    cin >> N;

    cout << length(N) << endl;
    return 0;
}

