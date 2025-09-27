
#include<bits/stdc++.h>
using namespace std;

void sadman()
{
    int n, k; cin >> n >> k;
    vector<int>v(n);

    for(int i = 0; i < n; ++i) cin >> v[i];

    int cntZero = 0, cntMaxHike = 0;
    for(int i = 0; i < n; ++i)
    {

         if(v[i] == 0)
        {
            cntZero++;
            if(cntZero == k)
            {
                cntMaxHike++;
                i++; /// break for one day i we  go to hike peak
                cntZero = 0;
            }
        }
        else if(v[i] == 1)
        {
            cntZero = 0;
        }

    }
    cout << cntMaxHike << endl;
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
