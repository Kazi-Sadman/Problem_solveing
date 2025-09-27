#include<bits/stdc++.h>
using namespace std;
const int mx = 1e8;
bitset<mx> isPrime;
vector<int> primes;
vector<long long> pref;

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

    for ( int i = 3; i <= n; i += 2 )
    {
        if(isPrime[i] == 1) {
            primes.push_back(i);
        }
    }
    pref.resize(primes.size() + 1);
    for(int i = 1; i <= primes.size(); ++i)
    {
        pref[i] = pref[i-1] + primes[i-1];
    }
}

int main()
{
     ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    primeGen(mx - 1);

    int t;
    cin >> t;

    while (t--)
    {
        int x, y;
        cin >> x >> y;

        cout << pref[y] - pref[x - 1] << '\n';
    }
}



