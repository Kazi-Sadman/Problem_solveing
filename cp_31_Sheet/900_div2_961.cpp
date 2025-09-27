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

        long long c = b;
        long long sum = 0;

        for(auto x : v)
        {

            sum = (sum + min(c+x , (long long)a)) -1;
            c = 1;

        }
        cout << sum+1 << endl;
    }
}
