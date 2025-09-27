#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    if(n == 1)
    {
        cout << 1 << " ";
        return 0;
    }
    if(n <= 3)
    {
        cout << "NO SOLUTION" << endl;
        return 0;
    }
    vector<int>even;
    vector<int>odd;
    for(int i = 1; i <= n; i++)
    {
        if(i%2==0)
        {
            even.push_back(i);
        }
        else
        {
            odd.push_back(i);
        }
    }

    for(auto u:even)cout << u << " ";
    for(auto u:odd)cout << u << " ";
}
