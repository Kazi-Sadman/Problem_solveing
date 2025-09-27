#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        long long a, b;
        cin >> a >> b;

        if(b % a == 0)
        {
            cout << 1LL*((b/a)*b) << endl;
        }
        else
        {
            long long g = __gcd(a,b);
            long long lcm = (a*b)/g;
            cout << 1LL*lcm <<endl;
        }

    }
}
