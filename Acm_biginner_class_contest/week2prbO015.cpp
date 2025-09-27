
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void sadman(int tCase)
{
   ll n;
    cin >> n;

    if (n % 2 != 0)
    {
        cout << "Case " << tCase << ": Impossible" << endl;
    }
    else
    {
        ll u = n;

        /// find minimum odd divisor of  a even number where u > 1;
        while (u % 2 == 0)
        {
            u /= 2;
        }
        cout << "Case " << tCase << ": " << u << " " << (n / u) << endl;
    }
}
int main()
{

    int t; cin >> t;

    for(int i = 1; i <= t; ++i)
    {
        sadman(i);
    }
    return 0;
}
