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





    /*
    why n/2
        This counts every valid pair twice, once for (p, n-p) and once again for (n-p, p).

        Even in n = 4, 2 + 2 is counted once, but if your code was for n = 10, (3 + 7) and (7 + 3) both get counted.
*/
  void sadman(int n)
{
    int mx = -1;
    int num1 = 0, num2 = 0;
    for (int i = 0; i < primes.size() && primes[i] <= n / 2; ++i)
    {
        int remain = n - primes[i];
        if (isPrime[remain])
        {
            int diff = remain - primes[i];
            if (diff > mx)
            {
                mx = diff;
                num1 = primes[i];
                num2 = remain;
            }
        }
    }

    if (mx == -1)
        cout << "Goldbach's conjecture is wrong." << endl;
    else
        cout << n << " = " << num1 << " + " << num2 << endl;
}





int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    primeGen(mx);



    while(true)
    {
         int n;
         cin >> n;
         if(n == 0)break;
        sadman(n);
    }

    return 0;
}

