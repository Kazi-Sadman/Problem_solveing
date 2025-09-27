
#include<bits/stdc++.h>
using namespace std;
const int mx = 1e8;
bitset<mx> isPrime;
vector<int> primes;

void primeGen ( int n )
{
    isPrime[2] = 1;
    for ( int i = 3; i <= n; i += 2 ) isPrime[i] = 1;

    int sq = sqrt(n);
    for ( int i = 3; i <= sq; i += 2 ) {
        if(isPrime[i]) {
            for ( int j = i*i; j <= n; j += i ) {
                isPrime[j] = 0;
            }
        }
    }

    primes.push_back(2);

    for ( int i = 3; i <= n; i += 2 ) {
        if(isPrime[i] == 1) {
            primes.push_back(i);
        }
    }
}

int main()
{
     ios_base::sync_with_stdio(false);
     cin.tie(NULL);
    int lim = 1e8;
    primeGen(lim);

    int t; cin >> t;

    while(t--)
    {
        int m, n; cin >> m >> n;

        for(auto u : primes)
        {
            if(u >= m && u <= n )cout << u << endl;

        }
         cout << endl;
    }
    return 0;
}
