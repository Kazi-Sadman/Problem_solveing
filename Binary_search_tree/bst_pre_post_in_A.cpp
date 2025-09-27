#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int a, b, n;
        cin >> a >> b >> n;

        vector<int> v(n);
        for(int i = 0; i < n; ++i) cin >> v[i];

        long long sum = b;
        long long ans = 0;
        for(auto x : v)
        {
              sum = (sum + x);
              ans = ans + min(sum, (long long)a)-1;
        }
        cout << ans << endl;
    }
}
