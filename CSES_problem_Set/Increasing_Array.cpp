
#include<iostream>
using namespace std;
#define  ll long long
int main()
{
    ll n;
    cin >> n;
    ll a[n];
    ll ans = 0;
    for(int i = 0; i < n; i++)cin >> a[i];

    for(int i = 0; i < n; i++)
    {
        if(a[i] > a[i+1] && (i+1) < n)
        {
             ans += abs(a[i]- a[i+1]);
            a[i+1]+= abs(a[i]- a[i+1]);

        }
    }
    cout << ans;
}
