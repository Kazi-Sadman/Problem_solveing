#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main()
{
    int t; cin >> t;
    vector<ll>v;

    while(t--)
    {
        int n; cin >> n;

        for(int i = 0; i < n; ++i)
        {
            int a;  cin >> a;
            v.push_back(a);
        }

        ll multiply = 1;


        for(int i = 0; i < n; ++i)
        {
            multiply = multiply * v[i];
        }

        ll sq = sqrt(multiply);

        if(sq * sq == multiply) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}
