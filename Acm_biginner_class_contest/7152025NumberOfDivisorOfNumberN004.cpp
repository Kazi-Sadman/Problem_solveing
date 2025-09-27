#include<bits/stdc++.h>
using namespace std;


int main()
{

   int n; cin >> n;
   set<int>s;

   for(int i = 1; i * i <= n; ++i)
   {
        if(n%i == 0)
        {
            int a = i;
            int b = n/i;
            s.insert(a);
            s.insert(b);
        }
   }
   cout << s.size() << endl;

   return 0;
}
