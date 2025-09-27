#include<bits/stdc++.h>
using namespace std;
void sieve(int num)
{
    int prime[num+1];
    memset(prime,0,sizeof(prime));

    for(int i = 2; i*i <= num; i++) ///i <= sqrt(num);
    {
        if(prime[i]==0)
        {
            for(int j = i*i; j <= num; j+=i)
            {
                prime[j] = 1;
            }
        }
    }
    for(int i = 2; i <= num; i++)
    {
        if(prime[i] == 0)cout << i << " ";
    }
    cout << endl;
}
int main()
{
    int num;
    cin >> num;
    sieve(num);
}
