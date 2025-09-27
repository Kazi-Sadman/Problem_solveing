#include <bits/stdc++.h>
using namespace std;

void sadman()
{
    int x; cin >> x;
    int ans = INT_MAX;
    while(x > 0)
    {
        ans = min(ans, x%10);
        x = x / 10;
    }
    cout << ans << endl;
}
int main()
{
   int t; cin >> t;
   while(t--)
   {
       sadman();
   }
   return 0;
}
