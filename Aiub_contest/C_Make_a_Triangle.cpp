#include<bits/stdc++.h>
using namespace std;
void solve()
{
    double a,b,c,d,s,area;
    cin >> a >> b >> c >> d;

    double minimum = min({a,b,c,d});
    if(minimum == a)
    {
        s = (b+c+d)/2;

        area = sqrt(s*(s-b)*(s-c)*(s-d));
        printf("%.02lf\n", area);
    }
    else if(minimum == b)
    {
         s = (a+c+d)/2;

        area = sqrt(s*(s-a)*(s-c)*(s-d));
        printf("%.02lf\n", area);
    }
    else if(minimum == c)
    {
         s = (a+b+d)/2;

        area = sqrt(s*(s-a)*(s-b)*(s-d));
       printf("%.02lf\n", area);
    }
    else if(minimum == d)
    {
         s = (a+b+c)/2;

        area = sqrt(s*(s-a)*(s-b)*(s-c));
        printf("%.02lf\n", area);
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
