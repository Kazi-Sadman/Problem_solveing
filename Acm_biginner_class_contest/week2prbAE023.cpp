#include<bits/stdc++.h>
using namespace std;
const int mx = 1e7 ;
bitset<mx> isPrime;

void primeGen(int n)
{
    isPrime[2] = 1;


    for(int i = 3; i <= mx; i+=2) isPrime[i] = 1;

    int sq = sqrt(n);
    for(int i = 3; i <= sq; i = i + 2)
    {
        if(isPrime[i] == 1)
        {
            for(int  j = i*i; j <= n ; j = j + i)
            {
                isPrime[j] = 0;
            }
        }
    }
}


void sadman()
{
    int n; cin >> n;

    int sq = sqrt(n);

    long long sum = 0;
    for(int i = 1; i <= sq; ++i)
    {
        if(n%i == 0)
        {
            sum = sum + i;

            if(i * i != n) sum = sum + (n/i);
        }
    }

    if (sum < mx && isPrime[sum])
    cout << "Yes" << endl;
   else
    cout << "No" << endl;

}

int main()
{
    primeGen(mx);
    int t; cin >> t;

    while(t--)
    {
        sadman();
    }
    return 0;
}
