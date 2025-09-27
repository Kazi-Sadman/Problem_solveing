#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    int cnt = 1;
    int sz = s.size();
    int ans = 0;
    for(int i = 0; i < sz; i++)
    {
        if(s[i] == s[i+1] && (i+1) < sz)
        {
            cnt++;
        }
        else
        {
            if(cnt > ans)
            {
                ans = cnt;
            }
            cnt = 1;
        }

    }
    cout << max(ans, cnt);



}
