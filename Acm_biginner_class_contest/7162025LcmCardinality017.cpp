#include<bits/stdc++.h>
using namespace std;
int countAndStoreDivisor(int n)
 {
   set<int>s;
   int cnt = 0;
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

   return s.size();
 }


int main()
{


    while(true)
    {
        int n; cin >> n;
        if(n == 0)break;
        int numOfDivisor = countAndStoreDivisor(n);
        cout << n << " " << numOfDivisor + ((numOfDivisor - 2) / 2) << endl;
    }
}
