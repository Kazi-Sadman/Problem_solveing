
#include<bits/stdc++.h>
using namespace std;

void sadman(int n)
{
    long long sum = 0;

    for(int i = 1; i <= n; ++i)
    {
        for(int j = i+1; j <= n; ++j)
        {
            sum+=__gcd(i,j);
        }
    }
    cout << sum << endl;
}
int main()
{
     while(true)
     {
         int n; cin >> n;
         if(n == 0)break;
         sadman(n);
     }
     return 0;

}
