#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;

    long long sum = 0;
    int k = n/2;

    cout << k << endl;
    if(n == 2)
    {
        cout << 2;
        return 0;
    }
    else if(n == 3)
    {
        cout << 3;
        return 0;
    }
    if(n % 2 == 0)
    {
        for(int i = 1; i <= n/2; ++i)
        {
            sum+=2;
            cout << 2 << " ";
            if(n == sum)break;
        }
    }
    else
    {
        sum = 3;
        for(int i = 1; i <= (n/2)- 1; ++i)
        {
            sum+=2;
            cout << 2 << " ";

            if(n == sum)break;
        }
        cout << 3;
    }
}
