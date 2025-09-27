#include<bits/stdc++.h>
using namespace std;

int main()
{
   int n; cin >> n;
   vector<int>v(n);

   for(int i = 0; i < n; ++i) cin >> v[i];
   int gcdOfNnumber = v[0];

   for(int i = 1; i < n; ++i)
   {
       gcdOfNnumber = __gcd(gcdOfNnumber, v[i]);
   }
   cout << gcdOfNnumber << endl;


    return 0;
}

