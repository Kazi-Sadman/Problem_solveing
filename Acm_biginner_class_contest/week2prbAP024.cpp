#include <bits/stdc++.h>
using namespace std;

const int LIMIT = 3165;
vector<int> primes;
vector<bool> isPrime(LIMIT + 1, true);

void sieve() {

    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i * i <= LIMIT; ++i)
    {
        if (isPrime[i])
         {
            for (int j = i * i; j <= LIMIT; j += i)
                isPrime[j] = false;
        }
    }

    for (int i = 2; i <= LIMIT; ++i)
    {
        if (isPrime[i])
            primes.push_back(i);
    }
}

void factorize(int n)
{
    cout << "1";
    for (int p : primes)
    {
        if (p * p > n) break;
        while (n % p == 0)
        {
            cout << " x " << p;
            n /= p;
        }
    }

    if (n > 1) {
        cout << " x " << n;
    }

    cout << '\n';
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    sieve();

    int n;
    while (cin >> n) {
        factorize(n);
    }

    return 0;
}
