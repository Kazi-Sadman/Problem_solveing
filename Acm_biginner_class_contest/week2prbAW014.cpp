#include<bits/stdc++.h>
using namespace std;
bool isPrime(long long num)
{

    if(num == 1)return false;
    for(long long i = 2; i*i <= num; i++)
    {
        if(num % i == 0)return false;

    }
    return true;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int siz;
    cin >> siz;
    for(long long i = 0; i < siz; i++)
    {
        long long n;
        cin >> n;
        long long sqrtOfNum = sqrt(n);


            if((sqrtOfNum *sqrtOfNum) == n && isPrime(sqrtOfNum))
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }

    }

}
