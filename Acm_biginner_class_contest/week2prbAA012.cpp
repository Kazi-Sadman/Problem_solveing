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
    int n; cin >> n;

    bool ans = isPrime(n);

    if(ans) cout << "NO PUNISHMENT" << endl;
    else
    {
        for(int i = 1; i <= n; ++i) cout << "I DID NOT DO THE ASSIGNMENT." << endl;
    }
    return 0;
}
