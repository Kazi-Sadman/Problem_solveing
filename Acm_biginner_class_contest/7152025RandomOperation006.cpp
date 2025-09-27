#include<bits/stdc++.h>
using namespace std;

void sadman()
{
    long long x, y; cin >> x >> y;
    long long oldX;

     cout << __gcd(x, y) << '\n';

   /* while(x > 0)
    {
        if(x > y)
        {
           swap(x,y);
        }
        else
        {
            oldX = x;
            x = (y-x);
            y = oldX;

        }
    }
    cout << y << endl;
  */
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


