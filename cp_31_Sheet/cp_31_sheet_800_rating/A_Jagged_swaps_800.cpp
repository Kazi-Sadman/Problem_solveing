#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int sz;
        cin >> sz;

        vector<int>v(sz);
        for(int i = 0; i < sz; i++)cin >> v[i];
        if(v[0] != 1)
        {
            cout << "NO\n";
        }
        else
        {
            cout << "YES\n";
        }
    }
    return 0;
}
