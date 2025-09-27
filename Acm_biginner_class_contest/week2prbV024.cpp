#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
int main()
{
    int t; cin >> t;

    for(int i = 1; i <= t; ++i)
    {
        int n; cin >> n;

        ll num = 5*n;
        ll ans = num;

        ll cnt  = 0;
        while(num >= 5)
        {
            num = num / 5;
            cnt = cnt + num;
        }

        if(cnt == n)cout << "Case " << i << ": " << ans << endl;
        else cout << "Case " << i << ": " << "impossible" << endl;

    }
give me sample input and output . write the c++ code
