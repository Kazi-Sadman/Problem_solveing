#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
     ll n;
    cin >> n;
    ll sz = n-1;
    set<ll>s;

    for(ll i = 1; i <= sz; i++)
    {
        ll num;
        cin >> num;
        s.insert(num);
    }

    for(ll i = 1; i <= n; i++)
    {
        if(s.count(i) == 0)
        {
            cout << i;
            break;
        }
    }
}

