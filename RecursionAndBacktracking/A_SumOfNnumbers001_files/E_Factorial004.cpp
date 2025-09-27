#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll fact(ll n)
{
    if(n == 0 || n == 1) return 1;
    ll res = fact(n-1)*n;
    return res;


}
int main()
{
    ll n; cin >> n;
    ll ans = fact(n);
    cout << ans << endl;
    return 0;
}
