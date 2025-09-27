
#include <bits/stdc++.h>
using namespace std;


int main()
{
   int n; cin >> n;
   vector<int>v(n);

   for(int i = 0; i < n; ++i) cin >> v[i];
   sort(v.begin(),v.end());

   int num = v[0];
   bool flag = false;
   for(int i = 1; i < n; ++i)
   {
       if(v[i] % num != 0)
       {
           cout << -1 << endl;
           flag = true;
           break;
       }
   }

   if(flag == false) cout << v[0] << endl;

    return 0;
}
