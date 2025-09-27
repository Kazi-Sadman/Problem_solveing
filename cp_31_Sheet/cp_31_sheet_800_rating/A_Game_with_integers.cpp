
#include<bits/stdc++.h>
#define optimize ios_base::sync_with_stdio(0),cin.tie(0);cout.tie(0);
using namespace std;
int main()
{
    //optimize();
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;
        if((n+1) % 3 == 0 || (n-1) % 3 == 0)
        {
            cout << "First" << endl;
        }
        else
        {
            cout << "Second" << endl;
        }


    }

    return 0;
}
