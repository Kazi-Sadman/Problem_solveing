/// Prime perfect square number has exacly three divisors

#include <bits/stdc++.h>
using namespace std;

bool isPrime(long long n)
{
    if(n < 2) return false;

    for(long long i = 2; i * i <= n; ++i)
    {
        if(n % i == 0) return false;
    }
    return true;
}

int main()
{
    long long siz;
    cin >> siz;

    for(long long i = 0; i < siz; i++)
    {
        long long n;
        cin >> n;

        long long sqrtOfNum = sqrt(n);

        if(sqrtOfNum * sqrtOfNum == n && isPrime(sqrtOfNum))
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
}
