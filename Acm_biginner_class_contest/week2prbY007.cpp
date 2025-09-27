#include<bits/stdc++.h>
 using namespace std;

 bool isPrime(int n)
{
    if(n == 0 || n == 1) return false;

    for(int i = 2; i * i <= n; ++i)
    {
        if(n % i == 0) return false;
    }
    return true;
}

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

   for(auto u : s)
   {
       bool ans = isPrime(u);
       if(ans) cnt++;
   }

   return cnt;
 }



 int main()
 {
     int n;
     cin >> n;

     int cntAmostPrime = 0;

     for(int i = 1; i <= n; ++i)
     {
         int cnt = countAndStoreDivisor(i);
         if(cnt == 2)cntAmostPrime++;
     }
     cout << cntAmostPrime << endl;
     return 0;
}


