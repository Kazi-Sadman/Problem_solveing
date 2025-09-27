#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    ll n;
    cin >> n;
    vector<ll>v(n);
    for(int i = 1; i < n; i++)cin >> v[i];
    sort(v.begin(),v.end());
    map<ll,ll>m;

    for(ll i = 1; i < n; i++)
    {
         m[v[i]]++;
    }
    for(ll i  = 1; i <= n; i++)
    {
        if(m.find(i) == m.end())
        {
            cout << i;
            break;
        }
    }
}
