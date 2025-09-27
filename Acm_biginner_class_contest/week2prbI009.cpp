#include <bits/stdc++.h>
using namespace std;

const int mx = 1e7 + 12;
vector<bool> isPrime(mx + 1);
vector<int> primes;

void primeGen(int n)
{


    isPrime[2] = true;
    primes.push_back(2);

    for(int i = 3; i <= n; i += 2)
        isPrime[i] = true;

    for (int i = 3; 1LL * i * i <= n; i += 2)
    {
        if (isPrime[i])
        {
            for (int j = i * i; j <= n; j += i)
            {
                isPrime[j] = false;
            }
        }
    }

    for (int i = 3; i <= n; i += 2)
    {
        if (isPrime[i]) primes.push_back(i);
    }
}


void sadman(int tCase)
{
    int n;
    cin >> n;


    /*
    why n/2
        This counts every valid pair twice, once for (p, n-p) and once again for (n-p, p).

        Even in n = 4, 2 + 2 is counted once, but if your code was for n = 10, (3 + 7) and (7 + 3) both get counted.
*/
    int cnt = 0;
    for (int i = 0; i < primes.size() && primes[i] <= n/2 ; ++i)
    {
        int remain = n - primes[i];
        if (isPrime[remain])
        {
            cnt++;
        }
    }
    cout << "Case "<< tCase << ": "<< cnt << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    primeGen(mx);

    int t;
    cin >> t;

    for(int i = 1; i <= t; ++i)
    {
        sadman(i);
    }

    return 0;
}
