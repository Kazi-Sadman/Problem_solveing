
#include<bits/stdc++.h>
using namespace std;
bool CheckSqrtOfNumIsPrime(long long num)
{
    long long sqrtOfNum = sqrt(num);
    if(num == 1)return false;
    for(long long i = 2; i*i <= sqrtOfNum; i++) /// i <= sqrt(sqrtOfNum)
    {
        if(sqrtOfNum % i == 0)return false;

    }
    return true;
}
int main()
{
    int siz;
    cin >> siz;
    for(long long i = 0; i < siz; i++)
    {
        long long n;
        cin >> n;
        bool flag = CheckSqrtOfNumIsPrime(n);
        long long sqrtOfNum = sqrt(n);
        if(flag == 1)
        {
            if((sqrtOfNum *sqrtOfNum) == n)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
        else
        {
            cout << "NO\n";
        }
    }

}
