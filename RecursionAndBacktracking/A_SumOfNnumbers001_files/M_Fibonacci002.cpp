
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int fib(ll n)
{
    if(n == 0 || n == 1) return n;
    ll ans = fib(n-1) + fib(n-2);
    return ans;
}
int main()
{
    int n; cin >> n;
    ll ans = fib(n);
    cout << ans << endl;
    return 0;
}
