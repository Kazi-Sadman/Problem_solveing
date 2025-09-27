#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
void solve()
{
    int n,k;
    cin >> n >> k;

    int arr[n];
    for(int i = 0; i < n; i++)cin >> arr[i];


    if(k >= 2)
    {
        cout << "YES\n";
    }
    else
    {
         if(is_sorted(arr,arr+n))
        {
            cout << "YES\n";
        }
        else if(k < 2)
        {
            cout << "NO\n";
        }


    }

}
int main()
{
    optimize();
    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }
}
