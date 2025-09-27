#include<bits/stdc++.h>
using namespace std;

const int mx = 1e8;
bitset<mx> isPrime;

vector<int> primes;

#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

void primeGen(int n)
{
    isPrime[2] = 1;
    for (int i = 3; i <= n; i += 2) isPrime[i] = 1;

    int sq = sqrt(n);
    for (int i = 3; i <= sq; i += 2)
    {
        if (isPrime[i]) {
            for (int j = i*i; j <= n; j += i)
            {
                isPrime[j] = 0;
            }
        }
    }

    primes.push_back(2);
    for (int i = 3; i <= n; i += 2)
    {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
}

int main()
{
    optimize();

    int lim = 10000;

    primeGen(lim);

    int q;
    cin >> q;

    while (q--)
    {
        int l, r;
        cin >> l >> r;

        int ans = -1;
        for (int i = r; i >= l; --i)
        {
            if (isPrime[i])
            {
                ans = i;
                break;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
