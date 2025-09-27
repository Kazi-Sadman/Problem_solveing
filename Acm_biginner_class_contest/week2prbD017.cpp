#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);


typedef long long ll;

vector<int>v;

void primeFact(int n)
{
    int original = n;
    int sq = sqrt(n);
    int cntDistinctPriFactor = 0, cntTotalNumberPrimeFact = 0, minPrimeFact = INT_MAX, maxPrimeFact = 0;

    for(int i = 2; i <= sq; ++i)
    {
        bool divided = false;
        while(n % i == 0)
        {
            n = n / i;
            minPrimeFact = min(minPrimeFact, i);
            maxPrimeFact = max(maxPrimeFact, i);
            cntTotalNumberPrimeFact++;
            divided = true;
        }
        if(divided) cntDistinctPriFactor++;
    }

    if(n > 1)
    {
        cntDistinctPriFactor++;
        minPrimeFact = min(minPrimeFact, n);
        maxPrimeFact = max(maxPrimeFact, n);
        cntTotalNumberPrimeFact++;
    }

    cout << minPrimeFact << " " << maxPrimeFact << " " << cntDistinctPriFactor << " " << cntTotalNumberPrimeFact << " ";

    ll cntNumberOfDivisors = 0, sumOfDivisors  = 0;
    int s = sqrt(original);
    for(int i = 1; i <= s; ++i)
    {
        if(original % i == 0)
        {
            cntNumberOfDivisors++;
            sumOfDivisors = sumOfDivisors + i;
            if(i*i != original)
            {
                cntNumberOfDivisors++;
                sumOfDivisors = sumOfDivisors + (original/i);
            }
        }
    }
    cout << cntNumberOfDivisors << " " << sumOfDivisors << endl;
}

int main()
{
    optimize();
    int n; cin >> n;

    v.resize(n);
    for(int i = 0; i < n; ++i) cin >> v[i];

    for(int i = 0; i < n; ++i)
    {
        primeFact(v[i]);
    }

}
