#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if(n == 1 || n == 0) return false;

    int sq = sqrt(n);
    for(int i = 2; i <= sq; ++i)
    {
        if(n % i == 0) return false;
    }
    return true;
}
int main()
{
    int t; cin >> t;

    while(t--)
    {
        int n; cin >> n;
        bool ans = isPrime(n);

        if(ans) cout << n <<" is a prime number." << endl;
        else cout << n << " is not a prime number." << endl;

    }

    return 0;
}

