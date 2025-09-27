#include<bits/stdc++.h>
using namespace std;

const int mx = 1e6 + 2;
bitset<mx> isPrime;
map<char,int>m;

void primeGen(int n)
{
    isPrime[2] = 1;


    for(int i = 3; i <= mx; i+=2) isPrime[i] = 1;

    int sq = sqrt(n);
    for(int i = 3; i <= sq; i = i + 2)
    {
        if(isPrime[i] == 1)
        {
            for(int  j = i*i; j <=n ; j = j + i)
            {
                isPrime[j] = 0;
            }
        }
    }



}

void sadman(int tCase)
{
     m.clear();
    int numOfLatters;
    cin >> numOfLatters;
    string s;
    cin >> s;

    for(int i = 0; i < s.size(); ++i)
    {
        m[s[i]]++;
    }

    int cnt = 0;
    cout << "Case " << tCase << ":" << endl;

    for (auto it : m)
    {
        char ch = it.first;  // the character
        int freq = it.second; // the frequency

        if (isPrime[freq])
        {
            cnt++;
            cout << ch << " = " << freq << endl;
        }
    }
    if(cnt == 0)cout << "Love is painful !" << endl;
}

int main()
{
    primeGen(mx);
    int t; cin >> t;

   for(int i = 1; i <= t; ++i)
   {
       sadman(i);
   }
}
