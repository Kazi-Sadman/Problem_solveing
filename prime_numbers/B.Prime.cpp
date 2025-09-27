/// even + even = even
/// odd  + odd = even
/// even + odd = odd   2 + 3 = 5, 4 +5 = 9, 6 + 7 = 13

/// only one even prime number is 2 and all others prime numbers are odd
#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if(n == 0 || n == 1) return false;

    for(int i = 2; i * i <= n; ++i)
    {
        if(n % i == 0) return false;
    }
    return true;
}

int main()
{

    int n; cin >> n;

    bool check = isPrime(n-2);

    if(check) cout << 2 << " " << n-2 << endl;
    else cout << -1 << endl;
    return 0;
}


