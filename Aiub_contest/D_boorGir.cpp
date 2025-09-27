#include<iostream>
using namespace std;
void solve()
{
    long int x,y;
    cin >> x >> y;
    long int sum = x + y;
    long int div = 0;
    if(x == 0 || y == 0)
    {
        cout << 0 << endl;
        return;
    }
    else
    {
        div = sum /3 ;
        cout << div << endl;
    }
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
}
