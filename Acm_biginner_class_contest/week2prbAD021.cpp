#include<bits/stdc++.h>
using namespace std;
const int mx = 1e7 + 1;
bitset<mx> isPrime;
vector<int>prefSumPrimeCount(mx);

void primeGen(int n)
{
    isPrime[2] = 1;


    for(int i = 3; i <= mx; i+=2) isPrime[i] = 1;

    int sq = sqrt(n);
    for(int i = 3; i <= sq; i = i + 2)
    {
        if(isPrime[i] == 1)
        {
            for(int  j = i*i; j <=n ; j = j + i)
            {
                isPrime[j] = 0;
            }
        }
    }

    for(int i = 1; i <= n; ++i)
    {
        prefSumPrimeCount[i] = prefSumPrimeCount[i-1] + isPrime[i-1];
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    primeGen(mx-1);

    int t, n;
    cin >> t;
    while(t--)
    {
       cin >> n;
       cout << prefSumPrimeCount[n] << endl;
    }
    return 0;

}
