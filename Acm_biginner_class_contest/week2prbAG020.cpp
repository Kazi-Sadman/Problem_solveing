#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void sadman()
{
    ll c; cin >> c;

     if (c % 2 != 0 || c == 2)
     {
        cout << "Sorry Zacob!" << endl;
     }
     else
     {
       cout << "Zacob Zacob!" << endl;
     }
}
int main()
{
    int t; cin >> t;

    while(t--)
    {
        sadman();
    }
}
