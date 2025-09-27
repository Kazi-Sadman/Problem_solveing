#include<bits/stdc++.h>
using namespace std;

void sadman()
{
    int n, k; cin >> n >> k;

    int l, r, real, maximum = 0;
    int a[3];
    int b[3];
    int c[3];
    int cnt = 0;
    for(int i = 1; i <= n; ++i)
    {
        cin >> l >> r >> real;
        cnt++;
        if(cnt == 1)
        {
            a[0] = l;
            a[1] = r;
            a[2] = real;
        }
        else if(cnt == 2)
        {
            b[0] = l;
            b[1] = r;
            b[2] = real;
        }
        else
        {
            c[0] = l;
            c[1] = r;
            c[2] = real;
        }


    }

    for(int i = 0; i < n; ++i)
    {
        if(a[0] < b[0] && a[0] < c[0])
        {
             if(k >= a[0] && k <= a[1])
            {
                k = a[2];
                maximum = max(maximum, k);
            }

        }
        else if(b[0] < a[0] && b[0] < c[0])
        {
            if(k >= b[0] && k <= b[1])
            {
                k = b[2];
                maximum = max(maximum, k);
            }
       }
       else
       {
           if(k >= c[0] && k <= c[1])
            {
                k = c[2];
                maximum = max(maximum, k);
            }
       }
    }

     cout << maximum << endl;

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
