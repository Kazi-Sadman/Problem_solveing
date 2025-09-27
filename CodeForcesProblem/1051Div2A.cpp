#include<bits/stdc++.h>
using namespace std;

void sadman()
{
    int n; cin >> n;
    vector<int>v(n);

    for(int i = 0; i < n; ++i) cin >> v[i];

    int l = 0, r = n-1;
    bool f = false;
    for(int i = 1; i <= n; ++i)
    {
        if(v[l] == i)l++;
        else if(v[r]== i) r--;
        else
        {
            f = true;
            break;
        }
    }
    if(f == true)cout << "NO" << endl;
    else cout << "YES" << endl;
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
