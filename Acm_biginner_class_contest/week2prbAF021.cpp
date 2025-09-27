
#include<bits/stdc++.h>
using namespace std;
const int mx = 3e8 + 2;
bitset<mx> isPrime;
vector<int>primes;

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



}

int main()
{
    primeGen(mx);

    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;

        int sq = sqrt(n);

        if(1LL*sq*sq == n &&isPrime[sq] == true) cout << "YES." << endl;
        else cout << "NO." << endl;
    }
    return 0;
}
