#include<bits/stdc++.h>
using namespace std;
#define MOD 998244353

int factorial(int n)
{
   long long fact = 1;
   for(int i = 1; i <= n; ++i)
   {
     fact = ((fact % MOD) * (i % MOD)) % MOD;
   }

   return fact;
}

int main()
{
     int n;
     cin >> n;

    cout << factorial(n) << endl;
    return 0;
}

