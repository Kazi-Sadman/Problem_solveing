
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


    int lim = 1e4;

    primeGen(lim);

    int n; cin >> n;
    vector<int > v(n);
    for(int i = 0; i < n; ++i) cin >> v[i];

    int totalTeam = n/2;

   int cntPrime = 0;
   for(int i = 0; i < n; ++i)
   {
       if(isPrime[v[i]]) cntPrime++;
   }

   if(cntPrime <= totalTeam) cout << (cntPrime * 2) / 2 << endl;
   else cout << n/2 << endl;
    return 0;
}

