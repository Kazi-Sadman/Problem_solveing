#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<ll>factor;
int main()
{
    ll n, k; cin >> n >> k;

    ll sq = sqrt(n);
    for(ll i = 1; i <= sq; ++i)
    {
        if(n % i == 0)
        {
            factor.push_back(i);
            if(i*i != n)
            {
                factor.push_back(n/i);
            }
        }
    }
    sort(factor.begin(),factor.end());

    if(factor.size() < k) cout << -1 << endl;
    else cout << factor[k-1] << endl;

    return 0;
}
