#include <bits/stdc++.h>
using namespace std;

const int mx = 1e7 + 123;
vector<bool> isPrime(mx + 1);
vector<int> primes;

void primeGen(int n)
{
    isPrime[2] = 1;
    for (int i = 3; i <= n; i += 2) isPrime[i] = 1;

    int sq = sqrt(n);
    for (int i = 3; i <= sq; i += 2)
    {
        if (isPrime[i])
        {
            for (int j = i * 1LL * i; j <= n; j += i)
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

    primeGen(mx);
    int n; cin >> n;

    cout << primes[n-1] << endl;
    return 0;

}
