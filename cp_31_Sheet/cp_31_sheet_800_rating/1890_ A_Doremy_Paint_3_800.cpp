#include<bits/stdc++.h>
#define optimize ios_base::sync_with_stdio(0),cin.tie(0);cout.tie(0);
using namespace std;
int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;
        vector<int>v(n);
        int sum  = 0;
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
            sum = sum + v[i];
        }
        ///check all the elements of the array is same or not
        int cnt = 0;
        bool f = false;
        for(int i = 0; i< n; i++)
        {
            if(v[i] != v[i+1] && i+1 < n)
            {
                f = true;
                break;
            }
        }

        if(f == true)
        {
            bool flag = false;
            for(int i = 0; i < n; i++)
            {
                if(v[i] + v[i+1] == sum  && i+1 < n)
                {
                    cout << "YES\n";
                    flag = true;
                    break;
                }
            }
            if(flag == false)
            {
                cout << "NO\n";
            }
        }
        else
        {
            cout << "YES\n";
        }
    }
}
