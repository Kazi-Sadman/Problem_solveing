#include<bits/stdc++.h>
#define optimize ios_base::sync_with_stdio(0),cin.tie(0);cout.tie(0);
using namespace std;
int main()
{
//  optimize();

    int t;
    cin >> t;
    while(t--)
    {
        int n, x;
        cin >> n >> x;

        vector<int>v(n);
        for(int i = 0; i < n; i++)cin >> v[i];
        int mx = INT_MIN;
        for(int i = 1; i < n; i++)
        {
            int difference = abs(v[i]-v[i-1]);
            mx = max(mx, difference);
        }
        mx = max(mx, v[0]- 0);///difference of  0 point and vector[0] point;
        mx = max(mx, 2*(x - v[n-1])); /// difference of x point and vec[n-1] point
        cout << mx << endl;
    }
}
