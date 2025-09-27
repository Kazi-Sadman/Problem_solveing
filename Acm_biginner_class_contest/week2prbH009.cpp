#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;

    int half = n/2;

     cout << half << endl;
    if(n % 2 == 0)
    {
        for(int i = 1; i <= half; ++i)
        {
            cout << 2 << " ";
        }
    }
    else
    {
        cout << 3 << " ";
        for(int i = 1; i <= half - 1 ; ++i) cout << 2 << " ";
        cout << endl;
    }
    return 0;
}
